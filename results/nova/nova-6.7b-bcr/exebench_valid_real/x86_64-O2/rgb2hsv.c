static void func0(int h, int m, int s, int *h1, int *m1, int *s1)
{
    int h2, m2, s2;
    int t;

    h2 = h > m? h : m;
    h2 = h2 > s? h2 : s;
    if (h2 == 0) {
        *h1 = *m1 = *s1 = 0;
        return;
    }
    t = h2 - (h2 > s? s : h2);
    if (h2 == s) {
        if (h == s) {
            s2 = (600 * (m - s) + 1200 * (h - m)) / t;
        } else if (m < h) {
            s2 = (600 * (m - s) + 1800 * (h - m)) / t;
        } else {
            s2 = (600 * (m - s) + 1200 * (h - m)) / t;
        }
    } else if (h2 == m) {
        if (h == m) {
            s2 = (600 * (s - m) + 1200 * (h - s)) / t;
        } else if (s < h) {
            s2 = (600 * (s - m) + 1800 * (h - s)) / t;
        } else {
            s2 = (600 * (s - m) + 1200 * (h - s)) / t;
        }
    } else {
        if (h == s) {
            s2 = (600 * (m - h) + 1200 * (s - m)) / t;
        } else if (m < h) {
            s2 = (600 * (m - h) + 1800 * (s - m)) / t;
        } else {
            s2 = (600 * (m - h) + 1200 * (s - m)) / t;
        }
    }
    if (s2 < 0) {
        s2 += 3600;
        if (s2 < 0)
            s2 += 3600;
    }
    if (s2 > 3599) {
        s2 -= 3600;
        if (s2 > 3599)
            s2 -= 3600;
    }
    *s1 = s2;
    *m1 = t * 256 / h2;
    *h1 = t;
}
