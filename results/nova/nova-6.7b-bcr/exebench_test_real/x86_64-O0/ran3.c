float func0(long *xp) {
    long x;
    int i, j;

    for (;;) {
        if (*xp < 0)
            *xp = -*xp;
        x = *xp;
        for (i = 1; i <= 4; i++) {
            for (j = 1; j <= 55; j++) {
                x = (x * 156180629) % 156180629;
                if (x < 0)
                    x += (long)1000000000;
                a[j][i] = x;
            }
            if (i == 4)
                break;
            for (j = 1; j <= 55; j++) {
                a[j][i] -= a[j][i - 1];
                if (a[j][i] < 0)
                    a[j][i] += (long)1000000000;
            }
        }
        if (i == 5)
            break;
        *xp = x;
        x = (x * 156180629) % 156180629;
        if (x < 0)
            x += (long)1000000000;
    }
    return (float)(x * 1.00000001e-9);
}
