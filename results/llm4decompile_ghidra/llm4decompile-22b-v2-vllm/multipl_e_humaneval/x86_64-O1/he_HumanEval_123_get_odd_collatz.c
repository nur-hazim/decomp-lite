struct Array
Collatz(unsigned long n)
{
    struct Array a;
    a.size = 16;
    a.array = malloc(a.size * sizeof(unsigned long));
    a.count = 0;
    while (n != 1)
    {
        if (n % 2 == 0)
            n /= 2;
        else
        {
            n *= 3;
            n++;
        }
        if (a.count == a.size)
        {
            a.size *= 2;
            a.array = realloc(a.array, a.size * sizeof(unsigned long));
        }
        a.array[a.count] = n;
        a.count++;
    }
    if (a.count == a.size)
        a.array = realloc(a.array, (a.size + 1) * sizeof(unsigned long));
    a.array[a.count] = 1;
    a.count++;

    for (unsigned long i = 1; i < a.count; i++)
    {
        unsigned long key = a.array[i];
        long j = i - 1;
        while((j >= 0) && (a.array[j] > key))
        {
            a.array[j + 1] = a.array[j];
            j = j - 1;
        }
        a.array[j + 1] = key;
    }

    return a;
}
