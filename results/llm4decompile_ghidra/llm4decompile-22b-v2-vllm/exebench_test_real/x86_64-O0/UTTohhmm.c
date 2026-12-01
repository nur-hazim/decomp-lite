void
get_hms(double r, int *h, int *m)
{
    if (r < 0.0) {
 *h = -1;
 *m = -1;
    } else {
 *h = (int) r;
 *m = (int) ((r - (double) *h) * 60.0 + 0.5);
 if (*m == 60) {
     *h += 1;
     *m = 0;
 }
    }
}
