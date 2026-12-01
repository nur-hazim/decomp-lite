float func0(long long *seed) {
    if (*seed <= 0) {
        if (*seed == 0)
            *seed = 1;
        else
            *seed = -*seed;
    }
    for (;;) {
        *seed = *seed * 40014LL + 52774LL;
        if (*seed < 0)
            *seed += 2147483563LL;
        if (*seed < 2147483399)
            break;
    }
    return (float)(*seed * 2.328306435464998e-10);
}
