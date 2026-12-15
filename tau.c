#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
// tau(n) mod MOD via q*prod(1-q^k)^24 logarithmic derivative:
// a_0=1, a_n = -(24/n) * sum_{k=1..n} sigma1(k) a_{n-k}, tau(n+1)=a_n.
// A nonzero residue proves tau(n) != 0. Zero residue = candidate, check exact.
int main(int argc,char**argv){
 long N=argc>1?atol(argv[1]):100000;
 const long MOD=998244353L;
 long *sigma=calloc(N+1,sizeof(long));
 for(long d=1;d<=N;d++) for(long m=d;m<=N;m+=d) sigma[m]=(sigma[m]+d)%MOD;
 long *a=malloc((N+1)*sizeof(long)); a[0]=1;
 long *inv=malloc((N+2)*sizeof(long)); inv[1]=1;
 for(long i=2;i<=N+1;i++) inv[i]=MOD-(MOD/i)*inv[MOD%i]%MOD;
 long zeros=0;
 for(long n=1;n<=N;n++){
   unsigned __int128 acc=0;
   for(long k=1;k<=n;k++) acc += (unsigned __int128)sigma[k]*a[n-k];
   long s=(long)(acc%MOD);
   a[n]=(MOD - 24*s%MOD*inv[n]%MOD)%MOD;
   if(a[n]==0){zeros++; printf("candidate tau(%ld) = 0 mod %ld\n",n+1,MOD);}
 }
 // tau(1)=a0=1, tau(2)=a1=-24, tau(3)=252, tau(4)=-1472, tau(5)=4830
 printf("tau1..5 mod: %ld %ld %ld %ld %ld\n",a[0],a[1],a[2],a[3],a[4]);
 printf("checked tau(n) nonzero mod %ld for n=1..%ld, candidates=%ld\n",MOD,N+1,zeros);
 return 0;
}
