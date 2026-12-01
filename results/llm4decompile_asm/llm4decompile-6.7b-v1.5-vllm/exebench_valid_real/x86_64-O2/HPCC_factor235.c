int
is_power_of_two(int n, int *p)
{
    int i;

    p[0] = p[1] = p[2] = 0;

    if (n & 1)
        return 0;

    for (i = 0; n > 1; i++)
        n >>= 1;

    if (n != 1)
        return 0;

    for (i = 0; n > 1; i++)
        n /= 2;

    p[i] = n;

    return n == 1;
}
