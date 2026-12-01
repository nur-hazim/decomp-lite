int sub_10f9(double *x, double *y, int n, double *a, double *b)
{
    int i;
    double sx, sy, sxx, syy, sxy, denom;

    sx = sy = sxx = syy = sxy = 0.0;
    for (i = 0; i < n; i++) {
 sxx += x[i] * x[i];
 sxy += x[i] * y[i];
 syy += y[i] * y[i];
 sy += y[i];
 sx += x[i];
    }
    denom = n * sxx - sx * sx;
    if (denom == 0.0)
 return -1;
    *a = (n * sxy - sx * sy) / denom;
    *b = (syy * sx - sxy * sy) / denom;
    return 0;
}
