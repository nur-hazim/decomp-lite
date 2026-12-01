 void
v3_sub_project(const double *v1, const double *v2, double *v3)
{
    double x1 = v1[0], y1 = v1[1], z1 = v1[2];
    double x2 = v2[0], y2 = v2[1];
    double x = x1 * x2 - y1 * y2;
    double y = y1 * x2 + x1 * y2;
    double z = z1 * x2;
    double d = x * x + y * y;
    v3[0] = x / d;
    v3[1] = y / d;
    v3[2] = z / d;
}
