void sub_10f9(double *x, int n, double a, double b, int *i1, int *i2)
{
    int i, flag1, flag2;

    flag1 = 0;
    flag2 = 0;
    for (i = 0; i < n; i++) {
 if (x[i] >= a && !flag1) {
     *i1 = i;
     flag1 = 1;
 }
 if (x[i] <= b && !flag2) {
     *i2 = i - 1;
     flag2 = 1;
 }
 if (flag1 && flag2)
     break;
    }
    if (!flag1)
 *i1 = 0;
    if (!flag2)
 *i2 = n - 1;
}
