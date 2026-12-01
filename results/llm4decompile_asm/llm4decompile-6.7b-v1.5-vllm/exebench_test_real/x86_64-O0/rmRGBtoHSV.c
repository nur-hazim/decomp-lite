void sub_10f9(float a, float b, float c, float *r, float *g, float *b_2)
{
    double d = a;
    double e = b;
    double f = c;
    double g = (((d) > (e) ? (d) : (e))) > (f) ? (((d) > (e) ? (d) : (e))) : (f);
    double h = (((e) > (d) ? (e) : (d))) > (f) ? (((e) > (d) ? (e) : (d))) : (f);
    double i = (((d) > (e) ? (d) : (e))) > (f) ? (((d) > (e) ? (d) : (e))) : (f);
    double j = (((e) > (d) ? (e) : (d))) > (f) ? (((e) > (d) ? (e) : (d))) : (f);
    double k = g;
    double l = (g != 0.0) ? ((g - j) / g) : 0.0;
    double m;
    double n;
    double o;
    double p;
    if (l == 0.0)
        m = 0.0;
    else
    {
        n = (g - d) / (g - j);
        o = (g - e) / (g - j);
        p = (g - f) / (g - j);
        if (d == g)
            m = p - o;
        else if (e == g)
            m = 1.0 + n - p;
        else if (f == g)
            m = 1.0 + o - n;
        m *= 60.0;
        if (m < 0.0)
            m += 360.0;
    }
    *r = m / 360.0;
    *g = l;
    *b_2 = k;
}
