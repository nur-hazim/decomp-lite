float
BilinearInterpolation(float *p, float x, float y, int wrap)
{
    float f0, f1;
    double dx, dy;
    double a, b, c, d;

    if (x < -1.0)
    {
        if (wrap > 0)
            x += 1.0;
        else
            return p[0];
    }
    if (x > 1.0)
    {
        if (wrap > 0)
            x -= 1.0;
        else
            return p[2];
    }
    if (y < -1.0)
    {
        if (wrap > 0)
            y += 1.0;
        else
            return p[0];
    }
    if (y > 1.0)
    {
        if (wrap > 0)
            y -= 1.0;
        else
            return p[3];
    }

    if (wrap > 0)
    {
        dx = 1.0 - x;
        dy = 1.0 - y;
    }
    else
    {
        dx = x;
        dy = y;
    }

    a = p[0];
    b = p[1];
    c = p[2];
    d = p[3];

    f0 = (float) ((dx * a) + (x * b));
    f1 = (float) ((dx * c) + (x * d));

    return (float) ((dy * f0) + (y * f1));
}
