long long int prime_factor(long long int n){

 long long int i;
 long long int pf=-1;

 while(n%2==0){
  pf=2;
  n=n/2;
 }

 for(i=3;i<=n;i=i+2){

  while(n%i==0){
   pf=i;
   n=n/i;
  }
 }

 if(n>2){
  pf=n;
 }

 return pf;
}
