void
get_good_range(double *y, int len, double ymin, double ymax, int *first, int *last)
{
    int i;
    int f1 = 0;
    int f2 = 0;

    if (len == 0) {
 *first = 0;
 *last = -1;
 return;
    }

    for (i = 0; i < len; i++) {
 if (y[i] >= ymax && !f1) {
     *first = 0;
     *last = -1;
     f1 = 1;
     f2 = 1;
 }
 else if (y[i] >= ymin && !f1) {
     *first = i;
     f1 = 1;
 }
 else if (y[i] >= ymax && !f2) {
     *last = i - 1;
     f2 = 1;
 }
    }

    if (!f1) {
 *first = 0;
 *last = -1;
    }
    else if (!f2)
 *last = len - 1;
}
