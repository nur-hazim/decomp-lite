long long int factorial(long long int n)
{
    long long int fact = 1;
    int flag = 0;
    while(n > 0)
    {
        if(n % 10 != 0)
        {
            fact = fact * (n % 10);
            flag = 1;
        }
        n = n / 10;
    }
    if(flag == 0)
        return 0;
    return fact;
}
