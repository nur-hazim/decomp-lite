void sub_10f9(float *x, double *y, int *i, double *d, char *s, int *j, double *e)
{
    char s1 = '-';
    char s2 = '+';
    float f = 1.0;
    float g = *x / f / 24.0;
    while (g > 23.0)
        g -= 24.0;
    int h = g;
    *i = h;
    *d = (g - h) * 24.0;
    *d += 0.5;
    if (*d >= 24.0)
        *d -= 24.0;
    *i += 1;
    if (*i >= 24)
        *i -= 24;
    if (*y < 0.0)
    {
        *s = s1;
        *y = -*y;
    }
    else
        *s = s2;
    float k = *y / f;
    *j = k;
    *e = (k - *j) * 24.0;
}
