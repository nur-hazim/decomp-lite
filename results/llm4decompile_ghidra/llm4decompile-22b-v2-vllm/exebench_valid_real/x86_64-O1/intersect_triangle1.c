int
intersect_triangle(const double *orig, const double *dir,
                   const double *v0, const double *v1, const double *v2,
                   double *t, double *u, double *v)
{
    double e1[3], e2[3], pvec[3], qvec[3];
    double det, inv_det;


    e1[0] = v1[0] - v0[0];
    e1[1] = v1[1] - v0[1];
    e1[2] = v1[2] - v0[2];
    e2[0] = v2[0] - v0[0];
    e2[1] = v2[1] - v0[1];
    e2[2] = v2[2] - v0[2];


    pvec[0] = dir[1] * e2[2] - dir[2] * e2[1];
    pvec[1] = dir[2] * e2[0] - dir[0] * e2[2];
    pvec[2] = dir[0] * e2[1] - dir[1] * e2[0];


    det = e1[0] * pvec[0] + e1[1] * pvec[1] + e1[2] * pvec[2];
# 106 "/scratch/repos/new/home/jordi_armengol_estape/c-scraper/outputs/2022-01-22/02-19-57/repos/RayRuizhiLiao/ITK_4D/refs/heads/master/Modules/ThirdParty/VNL/src/vxl/v3p/netlib/triangle.c"
    if (det > 1.0e-6)
    {
        qvec[0] = orig[0] - v0[0];
        qvec[1] = orig[1] - v0[1];
        qvec[2] = orig[2] - v0[2];


        *u = qvec[0] * pvec[0] + qvec[1] * pvec[1] + qvec[2] * pvec[2];
        if (*u < 0.0)
            return 0;


        if (det < *u)
            return 0;


        qvec[0] = e1[1] * qvec[2] - e1[2] * qvec[1];
        qvec[1] = e1[2] * qvec[0] - e1[0] * qvec[2];
        qvec[2] = e1[0] * qvec[1] - e1[1] * qvec[0];


        *v = dir[0] * qvec[0] + dir[1] * qvec[1] + dir[2] * qvec[2];
        if (*v < 0.0)
            return 0;


        if (*u + *v > det)
            return 0;


        *t = e2[0] * qvec[0] + e2[1] * qvec[1] + e2[2] * qvec[2];
        inv_det = 1.0 / det;
        *t *= inv_det;
        *u *= inv_det;
        *v *= inv_det;

        return 1;
    }


    if (det < -1.0e-6)
    {
        qvec[0] = orig[0] - v0[0];
        qvec[1] = orig[1] - v0[1];
        qvec[2] = orig[2] - v0[2];


        *u = qvec[0] * pvec[0] + qvec[1] * pvec[1] + qvec[2] * pvec[2];
        if (*u > 0.0)
            return 0;


        if (*u > det)
            return 0;


        qvec[0] = e1[1] * qvec[2] - e1[2] * qvec[1];
        qvec[1] = e1[2] * qvec[0] - e1[0] * qvec[2];
        qvec[2] = e1[0] * qvec[1] - e1[1] * qvec[0];


        *v = dir[0] * qvec[0] + dir[1] * qvec[1] + dir[2] * qvec[2];
        if (*v > 0.0)
            return 0;


        if (*u + *v > det)
            return 0;


        *t = e2[0] * qvec[0] + e2[1] * qvec[1] + e2[2] * qvec[2];
        inv_det = 1.0 / det;
        *t *= inv_det;
        *u *= inv_det;
        *v *= inv_det;

        return 1;
    }

    return 0;
}
