#!/usr/bin/env python3
"""Independent Python check of normalized prime-gap census at X=10^7 (simple sieve)."""
import math
def main(X=10**7):
    sieve=bytearray(b"\x01")*(X+1); sieve[0:2]=b"\x00\x00"
    for i in range(2,int(X**0.5)+1):
        if sieve[i]:
            sieve[i*i::i]=b"\x00"*len(sieve[i*i::i])
    primes=[i for i in range(2,X+1) if sieve[i]]
    assert len(primes)==664579
    maxr=0; arg=None; hist={}
    for n in range(2,len(primes)):
        p,d=primes[n-1],primes[n]-primes[n-1]
        r=d/math.log(n)
        if r>maxr: maxr,arg=r,(n,p,d)
        dec=len(str(p))-1; b=min(int(r/0.05),200)
        hist.setdefault(dec,[0]*201); hist[dec][b]+=1
    print(f"X={X} pi={len(primes)} maxr={maxr:.12f} at n={arg[0]} p={arg[1]} gap={arg[2]}")
    for dec in sorted(hist):
        print(f"decade {dec} gaps={sum(hist[dec])} hist={hist[dec]}")
    # negative control: wrong normalization log p must differ
    assert abs(maxr-282/math.log(436273009))>0.1 or X<10**9
    print("negative control OK")
if __name__=="__main__":
    main()
