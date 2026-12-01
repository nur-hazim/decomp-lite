void
get_hms(double d, int *h, int *m)
{
    int ih;
    double f;

    if (d < 0.0) {
 *h = -1;
 *m = -1;
 return;
    }
    ih = (int) d;
    f = 60.0 * (d - (double) ih);
    *h = ih;
    *m = (int) (f + 0.5);
    if (*m == 60) {
 *h = *h + 1;
 *m = 0;
    }
}
