int
FUN_00101100(double p1, double p2, double *r1, double *r2)
{
    if (p1 < 0.0)
        return 1;
    if (p1 <= 100.0)
        *r2 = 1.0;
    else if (p1 <= 1000.0)
        *r2 = 10.0;
    else
        *r2 = 100.0;
    *r1 = p1 * *r2;
    return 0;
}
