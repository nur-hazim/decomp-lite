long long int factorial(long long int n){
    long long int fact = 1;
    for(long long int i = 1; i <= n; i++){
        fact *= i;
    }
    return fact;
}
