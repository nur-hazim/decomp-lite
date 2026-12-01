
struct Assistant
{
    unsigned long long int even;
    unsigned long long int odd;
};

struct Assistant countEvenOdd(long long int n)
{
    struct Assistant as;
    as.even = 0;
    as.odd = 0;
    if(n == 0)
    {
        as.even = 1;
        return as;
    }
    if(n < 0)
        n = -n;
    while(n > 0)
    {
        if(n % 2 == 0)
            as.even++;
        else
            as.odd++;
        n = n / 10;
    }
    return as;
}
