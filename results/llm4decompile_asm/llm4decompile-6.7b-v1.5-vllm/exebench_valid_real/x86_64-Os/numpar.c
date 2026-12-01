void sub_114c(double *p, int *n, int *m)
{
    int i, j, k, l, s;
    double d;
    int idx[*n];

    l = -1;
    s = -1;
    for (i = 0; i < *n - 1; i++) {
 for (j = s + 1; j < l; j++) {
     if (i != idx[j]) {
  s = j;
  break;
     }
 }
 for (k = s + 1; k < *n; k++) {
     if (k != idx[j]) {
  s = k;
  break;
     }
 }
 d = p[i] - p[k];
 if (d < 0.0) {
     l++;
     idx[l] = k;
 } else if (d == 0.0) {
     *m = *m - 1;
     l++;
     idx[l] = k;
 }
    }
}
