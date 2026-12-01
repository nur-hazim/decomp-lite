float func0(long double *x) {
    int i;
    float y;
    long double u;

    if (*x <= 0) {
        if (*x < 0)
            *x = -*x;
        while (1) {
            u = *x / 39.0625;
            *x -= u * 39.0625;
            if (*x < 0)
                *x += M_PI;
            if (*x < M_PI / 2)
                break;
            *x -= M_PI;
        }
    }
    for (i = N - 1; i >= 0; i--) {
        y = *x;
        *x -= y * z[i];
        *x = *x * *x;
    }
    y = *x;
    while (y > M_PI_2)
        y -= M_PI;
    return y;
}
