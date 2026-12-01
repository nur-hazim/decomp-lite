 long sub_10f9(long a, long b) {
    long r;
    if (a < 0) {
        a = -a;
    }
    if (b < 0) {
        b = -b;
    }
    r = b;
    while (r != 0) {
        long q = a / r;
        long r2 = a - q * r;
        a = r;
        r = r2;
    }
    return a;
}
