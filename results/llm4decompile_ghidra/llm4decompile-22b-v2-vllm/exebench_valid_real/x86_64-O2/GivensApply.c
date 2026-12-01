void
FUN_00101160(double p1, double p2, double *p3, double *p4)
{
    double tmp001;
    tmp001 = *p3;
    *p4 = *p4 * p1 - tmp001 * p2;
    *p3 = tmp001 * p1 + *p4 * p2;
}
