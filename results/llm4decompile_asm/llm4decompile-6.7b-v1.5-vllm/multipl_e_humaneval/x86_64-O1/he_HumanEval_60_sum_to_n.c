long sub_10f9(long x)
{
    long y;
    if (x <= 0)
        y = 0;
    else
        y = x * (x + 1) / 2;
    return y;
}
