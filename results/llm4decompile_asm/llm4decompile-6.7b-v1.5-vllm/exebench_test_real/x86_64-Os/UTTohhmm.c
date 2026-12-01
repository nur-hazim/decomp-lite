void sub_10f9(double t, int *h, int *m)
{
    if (t < 0.0) {
        *h = -1;
        *m = -1;
    } else {
        *h = (int)t;
        *m = (int)((t - *h) * 60.0 + 0.5);
        if (*m == 60) {
            *h += 1;
            *m = 0;
        }
    }
}
