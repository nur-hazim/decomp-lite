 void
geom_matTvec2d(const double *m, const double *v, double *r)
{
    r[0] = m[0]*v[0] + m[1]*v[1];
    r[1] = m[2]*v[0] + m[3]*v[1];
}
