float
BilinearInterpolation(float *p, int w, int h, float x, float y, int invert)
{
    float p0, p1, p2, p3;
    float frac_x, frac_y;
    float f0, f1;


    if (x < 0.5)
        x = 0.0;
    else if (x > (float)w - 0.5)
        x = (float)w - 1.0;

    if (y < 0.5)
        y = 0.0;
    else if (y > (float)h - 0.5)
        y = (float)h - 1.0;


    if (x == 0.0)
        return p[0];
    else if (x == (float)w - 1.0)
        return p[w - 1];
    else if (y == 0.0)
        return p[w * (h - 1)];
    else if (y == (float)h - 1.0)
        return p[w * (h - 1) + (w - 1)];


    frac_x = x - (float)((int)x);
    frac_y = y - (float)((int)y);


    if (invert > 0) {
        p0 = p[(w - 1) * h + ((int)x)];
        p1 = p[(w - 1) * h + ((int)x + 1)];
        p2 = p[((int)x + 1) * h + ((int)y)];
        p3 = p[((int)x) * h + ((int)y)];
    } else {
        p0 = p[((int)x) * h + ((int)y)];
        p1 = p[((int)x) * h + ((int)y + 1)];
        p2 = p[((int)x + 1) * h + ((int)y + 1)];
        p3 = p[((int)x + 1) * h + ((int)y)];
    }


    if (frac_x < frac_y) {
        f0 = p0 + (p3 - p0) * frac_x;
        f1 = p1 + (p2 - p1) * frac_x;
        return f0 + (f1 - f0) * (frac_y / frac_x);
    } else {
        f0 = p0 + (p1 - p0) * frac_y;
        f1 = p3 + (p2 - p3) * frac_y;
        return f0 + (f1 - f0) * (frac_x / frac_y);
    }
}
