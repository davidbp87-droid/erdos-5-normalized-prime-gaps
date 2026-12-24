# Erdős Problem #5 — finite census of normalized prime gaps to 10^10

**Status: finite partial result only. Problem #5 remains open; no complete
solution and no prize claim.**

Erdős asked whether every $C\ge0$ is a limit point of the normalized prime
gaps $r_n=(p_{n+1}-p_n)/\log n$. Known: $0$ and $\infty$ are limit points,
the limit set has positive measure and contains arbitrarily large numbers
(Banks–Freiberg–Maynard; Merikoski); whether it is all of $[0,\infty)$ is open.

## Result (exact, reproducible)

Segmented-sieve census of all gaps with $p_{n+1}\le10^{10}$
($\pi(10^{10})=455{,}052{,}511$), histograms of $r_n$ in bins of width 0.05
by decade of $p_n$ (full data in `logs/census-1e10.log`). Top decade
$p_n\in[10^9,10^{10})$, 404,204,976 gaps:

- fraction with $r_n<1$: 0.560448; $r_n<2$: 0.833851
- median bin $[0.90,0.95)$; 90th percentile bin $[2.45,2.50)$;
  99th $[4.70,4.75)$; 99.9th $[6.95,7.00)$; 16,535 gaps with $r_n\ge10$
- maximum $r_n=18.503278579$ at $n=203{,}615{,}628$, $p_n=4{,}302{,}407{,}359$,
  gap 354 (over all $p_{n+1}\le10^{10}$)

Closest approaches in the top decade to grid constants (selection):
$|r_n-1|=6.04\times10^{-9}$ ($n=65{,}659{,}962$, gap 18);
$|r_n-1.5|=6.43\times10^{-10}$ ($n=127{,}888{,}156$, gap 28);
$|r_n-3.5|=1.0\times10^{-11}$ ($n=273{,}981{,}578$, gap 68);
$|r_n-5|=3.74\times10^{-7}$ ($n=217{,}999{,}088$, gap 96).
Full table for $C=0,0.5,\dots,5$ in the log. These are finite approximations
only; they do not show any $C$ is a limit point.

## Novelty check (2026-12-24)

Searches of OEIS (A001223 prime gaps, incl. b-files), Zenodo/DataCite,
arXiv/December 2026 claims and erdosproblemaday on 2026-12-24 found
December 2026 analytic work on the limit set (Zenodo 24706104, still open)
and prime-gap distribution studies to $10^9$–$10^{10}$ with other
normalizations ($g/\log p_n$), but no decade histogram / closest-approach
table for $r_n=(p_{n+1}-p_n)/\log n$ to $10^{10}$. Dated search result, not
a priority proof.

## Reproduce

```sh
./run_all.sh
gcc -O3 -o census src/census.c -lm && nice -n 10 ./census 10000000000
```

## Verification

- Independent Python sieve (`verify.py`) at $10^7$ reproduces $\pi$, max $r_n$
  and every decade histogram bin exactly.
- Negative control: wrong normalization ($\log p_n$) gives a different max.
- Clean-copy test: package copied to a fresh directory, `run_all.sh` rerun.

## Disclosure

Prepared with AI assistance (Muse Spark 1.3) at the direction of
David Balsa, who authorised the work and did not personally check the
mathematics. Not peer reviewed.
