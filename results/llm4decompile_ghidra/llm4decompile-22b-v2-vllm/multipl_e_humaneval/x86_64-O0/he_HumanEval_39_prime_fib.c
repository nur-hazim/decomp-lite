long long int prime_number(long long int num){

 long long int i=0,primes=0,primeIndex=0,test;
 bool isPrime=true;

 while(primes<num){
  test=2+primeIndex;
  isPrime=true;
  for(i=2;i*i<=test;i++){
   if(test%i==0){
    isPrime=false;
    break;
   }
  }
  if(isPrime){
   primes++;
  }
  primeIndex++;
 }
 return test;
}
