static void func0(int h1, int m1, int h2, int *h, int *m, int *s)
{
    int t1, t2;

    
    t1 = h1 > h2? h1 : h2;
    if (h2 > t1) t1 = h2;

    t2 = h1 < h2? h1 : h2;
    if (h1 < t2) t2 = h1;

    for (;;) {
        if (t1 == 0) {
            *s = 0;
            *h = *m = 0;
            break;
        }
        if (t1 == t2) {
            *h = t1;
            break;
        }
        if (t1 == h1) {
            *h = t1;
            *m = (h2 - t2) * 60 / (t1 - t2);
            break;
        }
        if (t1 == h2) {
            *h = t1;
            *m = (h1 - t2) * 60 / (t1 - t2) + 30;
            break;
        }
        *h = t1 - 1;
        if (*h < 0) *h += 24;
        if (*h < 3600) {
            *m = (*h * 60) / t1;
            *s = (*h * 60) % t1;
            break;
        }
    }
}
