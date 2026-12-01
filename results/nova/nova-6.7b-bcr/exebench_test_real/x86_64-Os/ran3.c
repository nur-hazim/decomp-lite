float func0(long *seed) {
    int i, j;
    long k;
    static int m1 = 55, m2 = 48, m3 = 55;
    static long a1 = 55, a2 = 48, a3 = 55;
    static long s1 = 1, s2 = 1, s3 = 1;
    static long r1 = 21, r2 = 55, r3 = 78;
    static long n1 = 33, n2 = 2, n3 = 26, n4 = 5, n5 = 5;
    static long uni, vti;
    static double fac, rn;

    if (*seed < 0)
        *seed = -(*seed);
    if (i4882 == 0) {
        i4882 = 1;
        k = (*seed);
        if (k < 0)
            k = -k;
        for (i = 1; i <= n1; i++) {
            k = k * v1 + v2;
            if (k < 0)
                k = k + v3;
            if (i <= n1) {
                s1 = s1 + k;
                s2 = s2 + k;
            }
            if (i <= n2) {
                s3 = s3 + k;
            }
        }
    }
    k = s1 / v1;
    s1 = s1 - k * v1;
    if (s1 < 0)
        s1 = s1 + v3;
    k = s2 / v2;
    s2 = s2 - k * v2;
    if (s2 < 0)
        s2 = s2 + v3;
    k = s3 / v3;
    s3 = s3 - k * v3;
    if (s3 < 0)
        s3 = s3 + v3;
    k = (s1 * v1) * v2;
    uni = r1 + (r2 * s1);
    if (uni <= 0)
        uni = uni + v3;
    k = v3 * (uni / v3);
    uni = uni - k;
    vti = r2 * s2;
    k = v3 * (vti / v3);
    vti = vti - k;
    fac = v3 * v1;
    rn = (1.0) - (vti / fac);
    if (n2 <= i4881)
        return (rn);
    i4881 = n2 + 1;
    i4883 = n2;
    i4884 = n2 + 1;
    if (n2 == n5)
        i4884 = 1;
    i4885 = n2;
    if (n2 == n4)
        i4885 = 1;
    rn = rn * (uni - v1);
    rn = rn * (vti - v2);
    rn = rn * (uni - v1);
    rn = rn * (vti - v2);
    rn = rn * (uni - v1);
    rn = rn * (vti - v2);
    return (rn);
}
