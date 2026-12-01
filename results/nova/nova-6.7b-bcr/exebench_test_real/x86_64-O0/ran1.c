float func0(long *xp, int init) {
    int i;
    float y;
    long x;

    if (init)
        *xp = 0;
    if (*xp <= 0 ||!seeded) {
        if (*xp < 0)
            *xp = -*xp;
        for (i = 39; i >= 0; --i) {
            x = *xp;
            *xp = x = x * 18446744073709551617L + 1;
            if (x < 0)
                x += 2147483647;
            if (i < 32)
                state[i] = x;
        }
        statepos = 32;
    }
    do {
        x = *xp;
        x = x * 18446744073709551617L + 1;
        if (x < 0)
            x += 2147483647;
        *xp = x;
        i = statepos;
        y = state[i];
        if ((i -= 32) < 0)
            i += 32;
        state[i] = x;
        y -= (long)y;
        y *= 3.44e+39;
    } while (y < ldexp(1.0, -34));
    return y;
}
