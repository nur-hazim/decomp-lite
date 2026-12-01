void sub_10f9(double *x, double a, double b, int n, int *i1, int *i2)
{
    int i, flag1, flag2;
    double y;

    flag1 = 0;
    flag2 = 0;
    if (n == 0) {
 *i1 = 0;
 *i2 = -1;
    } else {
 for (i = 0; i < n; i++) {
     y = x[i];
     if (y >= b && ! flag1) {
  *i1 = 0;
  *i2 = -1;
  flag1 = 1;
  flag2 = 1;
     } else if (y >= a && ! flag1) {
  *i1 = i;
  flag1 = 1;
     } else if (y >= b && ! flag2) {
  *i2 = i - 1;
  flag2 = 1;
     }
 }
 if (! flag1) {
     *i1 = 0;
     *i2 = -1;
 } else if (! flag2) {
     *i2 = n - 1;
 }
    }
}
