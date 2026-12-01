long
perm_inversion(perm p, long n)

{
    long i, inversion = 0;

    if (n < 2) return -1;

    for (i = n - 1; i > 0; i--)
 if (p[i - 1] < p[i]) inversion += i;

    return inversion;
}
