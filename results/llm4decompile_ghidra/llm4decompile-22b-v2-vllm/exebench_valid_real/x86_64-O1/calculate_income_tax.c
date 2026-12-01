int
FUN_001010f9(double p1, double *p2, double *p3)
{
    if (p1 < 0.0)
 return 1;
    *p3 = 1.0;
    if (p1 > 500.0)
 *p3 = 0.8;
    if (p1 > 1000.0)
 *p3 = 0.6;
    *p2 = p1 * *p3;
    return 0;
}
