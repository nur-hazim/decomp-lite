int func0(double x, double *y, double *dy) {
    if (x >= 0. && x <= 1.)
        *dy = 1.;
    else if (x > 1. && x <= 2.)
        *dy = g2100;
    else if (x > 2. && x <= 3.)
        *dy = g2101;
    else
        return 1;
    *y = *dy * x;
    return 0;
}
