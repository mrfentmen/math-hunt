#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <math.h>
int main(int argc,char**argv){
 long N = argc>1?atol(argv[1]):906488079L;
 long lim = (long)sqrt((double)N)+1;
 char *comp=calloc(lim+1,1); int *primes=malloc((lim+1)*sizeof(int)); int pc=0;
 for(long i=2;i<=lim;i++) if(!comp[i]){primes[pc++]=(int)i; if(i*i<=lim) for(long j=i*i;j<=lim;j+=i) comp[j]=1;}
 int8_t *lam=malloc(N+1); lam[0]=0; if(N>=1) lam[1]=1;
 const long B=1<<20; int *spf=malloc(B*sizeof(int));
 long L=0, first=-1, maxL=-1000000000, maxn=-1, minL=1000000000;
 for(long lo=1; lo<=N; lo+=B){
   long hi=lo+B-1; if(hi>N) hi=N; long sz=hi-lo+1;
   memset(spf,0,sz*sizeof(int));
   for(int i=0;i<pc;i++){ long p=primes[i]; long start=p*p; long firstm=((lo+p-1)/p)*p; if(firstm>start) start=firstm;
     for(long j=start;j<=hi;j+=p) if(!spf[j-lo]) spf[j-lo]=(int)p; }
   for(long n=lo;n<=hi;n++){
     if(n==1) lam[n]=1;
     else if(!spf[n-lo]) lam[n]=-1;
     else lam[n]=-lam[n/spf[n-lo]];
     L+=lam[n];
     if(n>1 && L>0 && first<0){first=n; printf("first L>0 at n=%ld L=%ld lambda=%d\n",n,L,lam[n]);}
     if(L>maxL){maxL=L;maxn=n;}
     if(n>1 && L<minL) minL=L;
     if(n==906150256L||n==906150257L||n==906180359L||n==906316571L||n==1000000L||n==10000000L||n==100000000L)
       printf("L(%ld)=%ld lambda=%d\n",n,L,lam[n]);
   }
 }
 printf("N=%ld L(N)=%ld first=%ld maxL=%ld at %ld minL_after1=%ld primes_to_sqrt=%d\n",N,L,first,maxL,maxn,minL,pc);
 return 0;
}
