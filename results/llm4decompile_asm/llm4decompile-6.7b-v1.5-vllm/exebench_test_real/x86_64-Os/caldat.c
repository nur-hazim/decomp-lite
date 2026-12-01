void sub_10f9(long int t, int *m, int *d, int *y)
{
    long int j;
    long int a;
    long int b;
    long int c;
    long int ddd;
    long int yyyy;
    long int mm;
    long int dd;

    if (t >= 2331492)
    {
        j = (t - 1721425) / 36524.25;
        a = t + 1 + j - (long int)(j * 0.25);
        b = a + 153 * (long int)(j / 2) + 2;
    }
    else
    {
        b = t;
    }

    if (b < 0)
    {
        a = b / 3652425;
        b += 3652424 * a + 1721423;
    }

    c = b + 4716;
    j = 4 * c / 146097;
    ddd = c - (146097 * j + 3) / 4;
    yyyy = 4000 * (long int)(ddd / 146097);
    ddd -= (146097 * yyyy + 3) / 4;
    mm = 100 * (long int)(ddd / 36524);
    dd = ddd - 36524 * (long int)(ddd / 36524) + 1;
    yyyy += (long int)(mm / 100);
    mm -= 100 * (long int)(mm / 100);

    if (mm >= 13)
    {
        mm -= 13;
        yyyy -= 1;
    }

    if (yyyy <= 0)
    {
        yyyy -= 1;
    }

    *d = dd;
    *m = mm;
    *y = yyyy;

    if (*m > 2)
    {
        *y -= 4716;
    }

    if (*y <= 0)
    {
        *y -= 1;
    }
}
