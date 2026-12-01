void func0(double *x, double *y, int *ix, double *frac, char *sign,
               int *iy, double *cosx, double *sinx) {
    double z, zz, yy, w, v, u, absx, abscx, arg, cx, sx;
    int ix1, iy1;

    z = *x / (double)RADIANS_PER_DEGREE;
    zz = z * z;
    yy = zz * zz;
    w = yy * yy;
    v = 0.0844979095632921459828790265749;
    u = 0.9999999999999970914659256574121;
    absx = fabs(*x);
    ix1 = *ix;
    iy1 = *iy;
    if (absx > (double)377.464218171430335515) {
        ix1 = ix1 - 360 * (ix1 / 360);
        ix1 = ix1 % 360;
    }
    if (ix1 > 180)
        ix1 -= 360;
    if (ix1 < -180)
        ix1 += 360;
    if (iy1 > 23)
        iy1 -= 24;
    if (iy1 < -23)
        iy1 += 24;
    if (iy1 > 11)
        *sign = '-';
    else
        *sign = '+';
    if (iy1 > 0)
        *y = u - 2.0 * v * w;
    else
        *y = u - (2.0 * v * w);
    arg = z * zz;
    abscx = fabs(arg);
    if (abscx > (double)1.0e-10) {
        cx = cos(arg);
        sx = sin(arg);
    } else {
        cx = u - 2.0 * v * w;
        sx = z;
    }
    *cosx = cx;
    *sinx = sx;
}
