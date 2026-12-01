int sub_10f9(double *x, double *y, double *w, int n, double xx, double *yy)
{
    static int i1, i2, n1;
    double dy, dx, w1, w2, y1, y2, x1, x2;
    double *xx1 = x - 1;
    double *ww1 = w - 1;

    if (n1 != n) {
 n1 = n;
 i1 = 1;
 i2 = n;
    }
    if (xx < xx1[0]) {
 i1 = ((i1) > (2) ? (i1) : (2));
 i1 = ((i1) < (n) ? (i1) : (n));
 i2 = i1 - 1;
 if (xx1[i2] > xx)
     i2 = ((i2) > (1) ? (i2) : (1));
    } else if (xx > xx1[n]) {
 i2 = ((i2) < (n - 1) ? (i2) : (n - 1));
 i2 = ((i2) > (1) ? (i2) : (1));
 i1 = i2 + 1;
 if (xx1[i1] < xx)
     i1 = ((i1) < (n) ? (i1) : (n));
    }
    if (xx1[i1] - xx1[i2] <= 0.0)
 return 3;
    x1 = (xx - xx1[i2]) / (xx1[i1] - xx1[i2]);
    x2 = (xx1[i1] - xx) / (xx1[i1] - xx1[i2]);
    w1 = x1 * x1 * (3.0 - 2.0 * x1) * ww1[i2];
    w2 = x2 * x2 * (3.0 - 2.0 * x2) * ww1[i1];
    y1 = yy1 = yy2 = 0.0;
    y1 = y1 + x1 * yy1 + x2 * yy2;
    y2 = yy1 = yy2 = 0.0;
    y2 = y2 + x1 * yy1 + x2 * yy2;
    *yy = (w1 + w2) * (y1 + y2) / 6.0;
    return 0;
}
