void sub_10f9(float a, float b, float c, float *r, float *g, float *b_2)
{
    float min = a;
    float max = b;
    float mid = c;
    if (b < a)
        min = b;
    if (c < b)
        min = c;
    if (a < b)
        max = b;
    if (c < b)
        max = c;
    if (min == max)
        min = 0.0;
    double h = 0.0;
    double s = 0.0;
    double v = max;
    double d = max - min;
    if (d != 0.0)
    {
        s = d / max;
        if (max == a)
            h = (b - c) / d;
        else if (max == b)
            h = (c - a) / d + 2.0;
        else
            h = (a - b) / d + 4.0;
        h /= 6.0;
    }
    *r = h;
    *g = s;
    *b_2 = v;
}
