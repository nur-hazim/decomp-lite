 int
intersect_ray_triangle(double *orig, double *dir, double *v0, double *v1, double *v2,
        double *t, double *u, double *v, double *w) {
    double a, f, u1, u2, v1, v2, d;
    double edge1[3], edge2[3], tvec[3], pvec[3], qvec[3];
    double det, inv_det;

    edge1[0] = v1[0] - v0[0];
    edge1[1] = v1[1] - v0[1];
    edge1[2] = v1[2] - v0[2];
    edge2[0] = v2[0] - v0[0];
    edge2[1] = v2[1] - v0[1];
    edge2[2] = v2[2] - v0[2];

    pvec[0] = dir[1] * edge2[2] - dir[2] * edge2[1];
    pvec[1] = dir[2] * edge2[0] - dir[0] * edge2[2];
    pvec[2] = dir[0] * edge2[1] - dir[1] * edge2[0];

    det = edge1[0] * pvec[0] + edge1[1] * pvec[1] + edge1[2] * pvec[2];
    if (det > -0.000001 && det < 0.000001)
        return 0;
    inv_det = 1.0 / det;

    tvec[0] = orig[0] - v0[0];
    tvec[1] = orig[1] - v0[1];
    tvec[2] = orig[2] - v0[2];

    u1 = tvec[0] * pvec[0] + tvec[1] * pvec[1] + tvec[2] * pvec[2];
    u1 *= inv_det;
    if (u1 < 0.0 || u1 > 1.0)
        return 0;

    qvec[0] = tvec[1] * edge1[2] - tvec[2] * edge1[1];
    qvec[1] = tvec[2] * edge1[0] - tvec[0] * edge1[2];
    qvec[2] = tvec[0] * edge1[1] - tvec[1] * edge1[0];

    v1 = dir[0] * qvec[0] + dir[1] * qvec[1] + dir[2] * qvec[2];
    v1 *= inv_det;
    if (v1 < 0.0 || u1 + v1 > 1.0)
        return 0;

    f = edge2[0] * qvec[0] + edge2[1] * qvec[1] + edge2[2] * qvec[2];
    f *= inv_det;

    *t = f;
    *u = u1;
    *v = v1;
    *w = 1.0 - u1 - v1;

    return 1;
}
