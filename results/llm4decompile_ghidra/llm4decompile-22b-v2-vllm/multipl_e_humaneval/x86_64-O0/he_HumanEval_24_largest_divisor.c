long long int smallest_prime(long long int n){

 long long int i;

 for(i=2;i*i<=n;i++){

  if(n%i==0){

   return n/i;

  }

 }

 return 1;

}
