 long gcd(long a, long b) {
    long t;
    a = (a >= 0) ? a : -a;
    b = (b >= 0) ? b : -b;
    while (b != 0) {
        t = b;
        b = a % b;
        a = t;
    }
    return a;
}
