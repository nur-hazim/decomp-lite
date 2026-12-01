long long int prime_factor(long long int n){

 long long int i, factor=-1;

 while(n%2==0){
  factor=2;
  n=n/2;
 }
 for(i=3;i*i<=n;i=i+2){
  while(n%i==0){
   factor=i;
   n=n/i;
  }
 }
 if(n>1){
  factor=n;
 }
 return factor;
}
