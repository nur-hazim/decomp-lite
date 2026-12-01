 int
intersect_ray_plane(double *orig, double *dir, double *v0, double *v1, double *v2,
        double *t, double *u, double *v, double *w, double *d)
{
    double a, b, c, dd, nd, nv, D;
    double tmp0[3], tmp1[3], tmp2[3];

    subVectors(v1, v0, tmp0);
    subVectors(v2, v0, tmp1);
    crossVectors(dir, tmp1, tmp2);
    dd = dotVectors(tmp0, tmp2);
    if (dd > -0.0000001 && dd < 0.0000001)
        return 0;
    nv = -dotVectors(v0, tmp0);
    nd = 1.0 / dd;
    a = orig[0] - v0[0];
    b = orig[1] - v0[1];
    c = orig[2] - v0[2];
    D = nv * nd;
    *u = (b * tmp1[2] - c * tmp1[1]) * nd;
    *v = (c * tmp1[0] - a * tmp1[2]) * nd;
    *w = (a * tmp1[1] - b * tmp1[0]) * nd;
    *d = D;
    if (D < 0.0) {
        if (D < -0.0000001)
            return 0;
        *u = -*u;
        *v = -*v;
        *w = -*w;
        *d = -*d;
    }
    if (*u < 0.0 || *v < 0.0 || *w < 0.0 || *u + *v + *w > 1.0)
        return 0;
    *t = -(a * tmp0[0] + b * tmp0[1] + c * tmp0[2]) * nd;
    if (*t < 0.0)
        return 0;
    return 1;
}
