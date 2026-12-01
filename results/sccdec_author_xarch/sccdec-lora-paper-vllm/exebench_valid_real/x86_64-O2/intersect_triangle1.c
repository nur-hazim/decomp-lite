 int
intersect_ray_triangle(double *orig, double *dir, double *v0, double *v1, double *v2,
        double *t, double *u, double *v, double *w)
{
    double a, f, u1, u2, v1, v2, d;
    double edge1[3], edge2[3], tvec[3], pvec[3], qvec[3];

    sub_vec(v1, v0, edge1);
    sub_vec(v2, v0, edge2);

    cross_vec(dir, edge2, pvec);

    a = dot_vec(edge1, pvec);

    if (a > -0.000001 && a < 0.000001)
        return 0;
    f = 1.0 / a;

    sub_vec(orig, v0, tvec);

    u1 = f * dot_vec(tvec, pvec);
    if (u1 < 0.0 || u1 > 1.0)
        return 0;

    cross_vec(tvec, edge1, qvec);

    v1 = f * dot_vec(dir, qvec);
    if (v1 < 0.0 || u1 + v1 > 1.0)
        return 0;

    d = f * dot_vec(edge2, qvec);

    *t = d;
    *u = u1;
    *v = v1;
    *w = 1.0 - u1 - v1;

    return 1;
}
