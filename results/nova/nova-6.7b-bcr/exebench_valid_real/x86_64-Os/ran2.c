float func0(long *xp) {
    long x = *xp;
    if (x > 0) {
        x = x % 53668;
    } else if (x < 0) {
        x = -x;
        x = x % 53668;
        x = -x;
    }
    *xp = x;
    return (float)next_double(xp);
}
