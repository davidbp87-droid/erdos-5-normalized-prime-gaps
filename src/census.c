// Erdős #5 finite census: normalized prime gaps r_n=(p_{n+1}-p_n)/log n, p_{n+1}<=X.
// Histograms (bin width 0.05, [0,10)+overflow) by decade of p_n; closest approaches
// to C=0,0.5,...,5 for p_n in top decade; max r_n.
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <math.h>
static uint64_t X,pi_=0,prevp=0;
static uint64_t hist[12][201]; static uint64_t decnt[12];
static double bestclose[11]; static uint64_t closen[11],closep[11],closed[11];
static double maxr=0; static uint64_t maxn=0,maxp=0,maxd=0;
static void prime_found(uint64_t p){
  if(prevp && pi_>=2){
    uint64_t d=p-prevp; double r=d/log((double)pi_);
    int dec=0; uint64_t t=prevp; while(t>=10){t/=10;dec++;}
    int bin=(int)(r/0.05); if(bin>200)bin=200;
    hist[dec][bin]++; decnt[dec]++;
    if(r>maxr){maxr=r;maxn=pi_;maxp=prevp;maxd=d;}
    // top decade: prevp >= X/10
    if(prevp>=X/10){
      for(int i=0;i<11;i++){ double C=0.5*i; double diff=fabs(r-C);
        if(diff<bestclose[i]){bestclose[i]=diff;closen[i]=pi_;closep[i]=prevp;closed[i]=d;} }
    }
  }
  pi_++; prevp=p;
}
int main(int argc,char**argv){
 X=strtoull(argv[1],0,10);
 for(int i=0;i<11;i++)bestclose[i]=1e9;
 uint64_t LIM=sqrt((double)X)+1;
 unsigned char*small=malloc(LIM+1); memset(small,1,LIM+1); small[0]=small[1]=0;
 for(uint64_t i=2;i*i<=LIM;i++) if(small[i]) for(uint64_t j=i*i;j<=LIM;j+=i) small[j]=0;
 uint64_t *primes=malloc((LIM+100)*8); int np=0;
 for(uint64_t i=3;i<=LIM;i+=2) if(small[i]) primes[np++]=i;
 prime_found(2);
 const uint64_t SEG=1<<20;
 unsigned char*seg=malloc(SEG);
 for(uint64_t lo=3; lo<=X; lo+=2*SEG){
   uint64_t hi=lo+2*SEG-2; if(hi>X)hi=X; if(!(hi&1))hi--;
   uint64_t cnt=(hi-lo)/2+1;
   memset(seg,1,cnt);
   for(int i=0;i<np;i++){ uint64_t p=primes[i]; if(p*p>hi)break;
     uint64_t s=(lo+p-1)/p*p; if(s<p*p)s=p*p; if(!(s&1))s+=p;
     for(uint64_t j=s;j<=hi;j+=2*p) seg[(j-lo)/2]=0; }
   for(uint64_t i=0;i<cnt;i++) if(seg[i]) prime_found(lo+2*i);
 }
 printf("X=%llu pi=%llu lastprime=%llu maxr=%.12f at n=%llu p=%llu gap=%llu\n",
  (unsigned long long)X,(unsigned long long)pi_,(unsigned long long)prevp,maxr,
  (unsigned long long)maxn,(unsigned long long)maxp,(unsigned long long)maxd);
 for(int dec=0;dec<12;dec++) if(decnt[dec]){
   printf("decade p in [10^%d,10^%d) gaps=%llu hist0.05:",dec,dec+1,(unsigned long long)decnt[dec]);
   for(int b=0;b<=200;b++) printf(" %llu",(unsigned long long)hist[dec][b]);
   printf("\n");
 }
 for(int i=0;i<11;i++)
   printf("closest to C=%.1f in top decade: |r-C|=%.12f n=%llu p=%llu gap=%llu r=%.12f\n",
    0.5*i,bestclose[i],(unsigned long long)closen[i],(unsigned long long)closep[i],
    (unsigned long long)closed[i], closed[i]/log((double)closen[i]));
 return 0;
}
