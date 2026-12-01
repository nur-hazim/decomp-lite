void
Multiply(unsigned long *a, unsigned long *b, unsigned long *c)
{
    unsigned long result[6];
    unsigned long i, j;

    for (i = 0; i < 6; i++)
    {
        result[i] = 0;
        for (j = 0; j < 6; j++)
        {
            result[i] += a[j] * b[i + j];
        }
    }

    for (i = 0; i < 6; i++)
    {
        c[i] = result[i];
    }
}
