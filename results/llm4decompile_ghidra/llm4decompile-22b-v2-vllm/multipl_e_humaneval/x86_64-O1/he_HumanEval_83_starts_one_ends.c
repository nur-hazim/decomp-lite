long long int factorial(long long int n)
{
    long long int fact = 1;
    long long int i = 2;
    while(i <= n)
    {
        fact = fact * i;
        i++;
    }
    return fact;
}
