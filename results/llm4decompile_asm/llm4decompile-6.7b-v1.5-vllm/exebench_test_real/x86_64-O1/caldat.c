void sub_10f9(long int t, int *m, int *d, int *y)
{
    long int j;
    if (t >= 2436113L)
    {
        t -= 2436113L;
        j = (t - 1L) / 365L;
        t -= j * 365L;
        j *= 365L;
    }
    else
        j = 0L;
    j += (t + 31L) / 3060L;
    *d = t - (j * 3060L + 30L) / 30L;
    *m = j % 12L + 1L;
    *y = j / 12L - 30L;
    if (*m > 2)
        *y -= 30L;
    if (*y < 1)
        *y = *y * 14819L + (t - 1L) / 3652425L + 1L;
    else
        *y -= 1L;
}
