int sub_10f9(double x, double *r, double *s)
{
    if (x >= 0.0 && x <= 1.0)
        *s = 1.0;
    else if (x > 1.0 && x <= 2.0)
        *s = 2.0 - x;
    else if (x > 2.0)
        *s = 0.0;
    else
        return 1;
    *r = x * *s;
    return 0;
}
