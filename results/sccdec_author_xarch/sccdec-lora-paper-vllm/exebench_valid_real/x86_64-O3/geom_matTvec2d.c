 void
v3_add(const double *a, const double *b, double *c)
{
    c[0] = a[0]*b[0] + a[1]*b[1];
    c[1] = a[2]*b[0] + a[3]*b[1];
}
