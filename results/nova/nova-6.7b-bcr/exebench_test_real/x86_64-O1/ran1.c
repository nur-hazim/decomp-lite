float func0(long *xp, int init) {
    long x = *xp;
    long y;
    int i;

    if (init) {
        if (x <= 0) {
            if (seed == 0)
                x = 1;
            else
                x = seed;
        }
        for (i = N - 1; i >= 0; i--) {
            y = (long)A * (x % Q) - (R * (x / Q));
            if (y <= 0)
                y += IM;
            xsave[i] = y;
            x = y;
        }
        *xp = y;
        jrand = xsave[N - 1];
        x = (long)((double)jrand * ((double)IQ / (double)IM));
        y = (long)((double)jrand * ((double)IR / (double)IM));
        jrand1 = y + (int)(x & 0x1FFF);
        if (jrand1 >= IM1)
            jrand1 -= IM1;
        return ((float)jrand * (1.0 / (float)IM1));
    } else
        return 0.0;
}
