float func0(long *xp) {
    long x = *xp;
    long a, b, c, d;
    int i;

    if (x <= 0)
        return 0.0;
    a = x / 127773L;
    b = x % 127773L;
    c = 16807L * b;
    d = 127773L * a;
    if (c - d >= 0)
        x = c - d;
    else
        x = c - d + 127773L;
    *xp = x;
    for (i = 39; i >= 0; --i) {
        a = x / 127773L;
        b = x % 127773L;
        c = 16807L * b;
        d = 127773L * a;
        if (c - d >= 0)
            x = c - d;
        else
            x = c - d + 127773L;
        if (i < 39)
            q[i] = x;
    }
    return (float)x * (1.0 / 4294967295.0);
}
