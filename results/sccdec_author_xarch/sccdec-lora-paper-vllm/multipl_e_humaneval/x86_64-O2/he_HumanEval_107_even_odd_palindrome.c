
struct Assistant
countPrimes(long n)
{
    long i, j;
    long count = 0;
    long count1 = 0;
    long sum = 0;
    for (i = 1; i <= n; i++)
    {
        sum = 0;
        j = i;
        while (j != 0)
        {
            sum = sum * 10 + j % 10;
            j = j / 10;
        }
        if (sum == i)
        {
            if (i % 2 == 0)
                count++;
            else
                count1++;
        }
    }
    struct Assistant a;
    a.count1 = count1;
    a.count2 = count;
    return a;
}
