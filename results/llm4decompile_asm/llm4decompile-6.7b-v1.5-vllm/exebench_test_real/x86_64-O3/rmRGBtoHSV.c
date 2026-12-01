void
get_interpolation_coefficients(float x, float x1, float x2,
                               float *a, float *b, float *c)
{
    double x1d, x2d, xd, x1xd, x2xd, xd1, xd2, x1xd1, x1xd2, x2xd1, x2xd2;
    double a1, b1, c1, a2, b2, c2, a3, b3, c3;

    xd = x;
    x1d = x1;
    x2d = x2;

    if (x > x1 && x > x2) {
        xd = x2;
        x1d = x1;
        x2d = x;
    } else if (x < x1 && x < x2) {
        xd = x2;
        x1d = x;
        x2d = x1;
    }

    x1xd = x1d - xd;
    x2xd = x2d - xd;
    if (x1xd == 0.0) {
        *a = 0.0;
        *b = 0.0;
        *c = x2d;
        return;
    }

    x1xd1 = x1xd / 3.0;
    x1xd2 = x1xd1;
    x2xd1 = x2xd / 3.0;
    x2xd2 = x2xd1;

    if (x1d == xd) {
        a1 = 0.0;
        b1 = 0.0;
        c1 = 3.0;
    } else {
        a1 = (x1d - xd) / x1xd;
        b1 = a1 - 5.0;
        c1 = 1.0;
    }

    if (x2d == xd) {
        a3 = 0.0;
        b3 = 0.0;
        c3 = 3.0;
    } else {
        a3 = (x2d - xd) / x2xd;
        b3 = a3 + 5.0;
        c3 = 1.0;
    }

    a2 = -(a1 + a3);
    b2 = (b1 + b3);
    c2 = -(c1 + c3);

    *a = (float) (a2 / 3.0);
    *b = (float) (b2 / 3.0);
    *c = (float) (c2 / 3.0);
}
