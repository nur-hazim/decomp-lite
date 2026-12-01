static void func0(int h, int m, int s, int *h1, int *m1, int *s1)
{
    int i, j, k, t;

    if (h > m)
        t = h;
    else
        t = m;
    if (t > s)
        t = s;
    if (t == 0) {
        *h1 = 0;
        *m1 = 0;
        *s1 = 0;
        return;
    }
    i = s / t;
    j = s % t;
    k = j * 600 / t;
    if (i == 0) {
        if (k < 30)
            *s1 = 30;
        else
            *s1 = 600 - k;
    } else {
        if (i == 1) {
            if (k < 30)
                *s1 = 30 * 60;
            else
                *s1 = 600 * 60 - k * 60;
        } else {
            if (k < 30)
                *s1 = 30 * 60 * i;
            else
                *s1 = 600 * 60 - k * 60 * i;
        }
    }
    *m1 = i * 60;
    *h1 = i * 60 * 60;
}
