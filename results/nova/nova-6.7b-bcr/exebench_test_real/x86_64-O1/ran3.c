float func0(long *seed) {
    int i, j;
    long k;
    static int m1 = 21;
    static int m2 = 35;
    static int a1 = 1800;
    static int a2 = 0;
    static int r[97];
    static int first = 1;
    static long s1, s2;
    if (*seed < 0)
        *seed = -(*seed);
    if (first) {
        for (i = 0; i < 97; i++)
            r[i] = (long)((16807 * ((*seed) % a1)) - (7140250 * ((*seed) / a1)));
        for (i = 97; i < 344; i++) {
            if (i % 2 == 0) {
                k = r[i - 33];
            } else {
                k = r[i - 33 + 1];
            }
            r[i] = (long)((5 * k) - (6805 * (k / a2)));
        }
        r[344] = r[344 - 33];
        s1 = 30903;
        s2 = 91688;
        j = 344;
        k = r[j];
        if (k < 0)
            k = k + 2147483647;
        i = 344 - 33;
        for (j = 1; j <= 20; j++) {
            i = i + 1;
            if (i > 96)
                i = 1;
            k = r[i];
            if (k < 0)
                k = k + 2147483647;
            r[i] = k;
        }
        j = 344 - 33;
        for (i = 1; i <= 20; i++) {
            j = j + 1;
            if (j > 96)
                j = 1;
            r[j] = r[i] - r[i + 33];
            if (r[j] < 0)
                r[j] = r[j] + 2147483647;
        }
        *seed = 1;
        first = 0;
    }
    k = (long)((s1 * (s2 - (*seed)) + a1 * r[j]) / a2);
    s2 = s1;
    s1 = r[j];
    if (j == 96)
        j = 1;
    else
        j = j + 1;
    return (float)(k * (1.0 / 4.3134188e+17));
}
