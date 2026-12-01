void
get_window_range(double *xt, int npts, double ymin, double ymax,
   int *i1, int *i2)
{
    int i;
    int flag1 = 0;
    int flag2 = 0;

    for (i = 0; i < npts; i++) {
 if (xt[i] >= ymax && !flag1) {
     *i1 = 0;
     *i2 = i - 1;
     flag1 = 1;
     flag2 = 1;
 }
 else if (xt[i] >= ymin && !flag1) {
     *i1 = i;
     flag1 = 1;
 }
 else if (xt[i] >= ymax && !flag2) {
     *i2 = i - 1;
     flag2 = 1;
 }
    }
    if (!flag1) {
 *i1 = 0;
 *i2 = -1;
    }
    else if (!flag2) {
 *i2 = npts - 1;
    }
}
