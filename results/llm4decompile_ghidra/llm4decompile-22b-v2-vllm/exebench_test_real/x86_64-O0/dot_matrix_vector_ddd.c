void
transform_point(const double *m, const double *p, double *p2)
{
    p2[0] = m[0]*p[0] + m[1]*p[1] + m[2]*p[2];
    p2[1] = m[3]*p[0] + m[4]*p[1] + m[5]*p[2];
    p2[2] = m[6]*p[0] + m[7]*p[1] + m[8]*p[2];
}
