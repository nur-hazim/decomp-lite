int
poly_line_intersect(double *p1, double *p2, double *p3, double *p4,
                    double *x, double *y, double *z, double *w)
{
    double x1, y1, z1, x2, y2, z2, x3, y3, z3, x4, y4, z4;
    double x12, y12, z12, x34, y34, z34, x31, y31, z31;
    double d, d1, d2, d3, d4, denom, num, num1, num2, num3, num4;
    double xnum, ynum, znum;

    x1 = p1[0];
    y1 = p1[1];
    z1 = p1[2];
    x2 = p2[0];
    y2 = p2[1];
    z2 = p2[2];
    x3 = p3[0];
    y3 = p3[1];
    z3 = p3[2];
    x4 = p4[0];
    y4 = p4[1];
    z4 = p4[2];

    x12 = x2 - x1;
    y12 = y2 - y1;
    z12 = z2 - z1;
    x34 = x4 - x3;
    y34 = y4 - y3;
    z34 = z4 - z3;
    x31 = x1 - x3;
    y31 = y1 - y3;
    z31 = z1 - z3;

    d = x12 * y34 - y12 * x34;
    d1 = x12 * z34 - z12 * x34;
    d2 = y12 * z34 - z12 * y34;
    d3 = x31 * y12 - y31 * x12;
    d4 = x31 * z12 - z31 * x12;
    d5 = y31 * z12 - z31 * y12;

    denom = x34 * y12 - y34 * x12;
    num = x34 * z12 - z34 * x12;
    num1 = y34 * z12 - z34 * y12;

    if (denom < 0) {
        denom = -denom;
        d = -d;
        d1 = -d1;
        d2 = -d2;
        d3 = -d3;
        d4 = -d4;
        d5 = -d5;
    }

    if (denom > 1e-10) {
        *w = (d * d3 + d1 * d4 + d2 * d5) / denom;
        if (*w < 0 || *w > 1)
            return 0;
        xnum = d * num + d1 * num1 + d2 * num2;
        ynum = d3 * num + d4 * num1 + d5 * num2;
        znum = d3 * num1 + d4 * num2 + d5 * num;
    } else {
        if (d < 0 || d > d3)
            return 0;
        xnum = x31 * y34 - y31 * x34;
        ynum = x31 * z34 - z31 * x34;
        znum = y31 * z34 - z31 * y34;
    }

    *x = x1 + *w * x12;
    *y = y1 + *w * y12;
    *z = z1 + *w * z12;

    if (xnum < 0 || xnum > d3 || ynum < 0 || ynum > d3 || znum < 0 || znum > d3)
        return 0;

    *w = 1.0 / denom * (xnum * x34 + ynum * y34 + znum * z34);
    *x *= (1.0 / denom);
    *y *= (1.0 / denom);
    *z *= (1.0 / denom);

    return 1;
}
