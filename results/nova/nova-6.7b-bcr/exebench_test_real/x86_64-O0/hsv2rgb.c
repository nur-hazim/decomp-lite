void func0(int h, int m, int s, int *h1, int *m1, int *s1) {
    int h2, m2, s2;
    while (h < 0)
        h += 24;
    while (h > 23)
        h -= 24;
    h2 = h % 12;
    m2 = (60 * (s - s % 60) + m - m % 60) % 1800;
    s2 = (60 * (s - s % 60) - m2) % 1800;
    if (m == 0) {
        *h1 = s;
        *m1 = s;
        *s1 = s;
    }
    switch (h % 12) {
    case 0:
        *h1 = h2;
        *m1 = m2;
        *s1 = s2;
        break;
    case 1:
        *h1 = m2;
        *m1 = s2;
        *s1 = h2;
        break;
    case 2:
        *h1 = s2;
        *m1 = h2;
        *s1 = m2;
        break;
    case 3:
        *h1 = m2;
        *m1 = h2;
        *s1 = s2;
        break;
    case 4:
        *h1 = s2;
        *m1 = m2;
        *s1 = h2;
        break;
    case 5:
        *h1 = h2;
        *m1 = s2;
        *s1 = m2;
        break;
    }
}
