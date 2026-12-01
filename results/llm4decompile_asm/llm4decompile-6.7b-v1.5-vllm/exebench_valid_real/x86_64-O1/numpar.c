void sub_114e(double *x, int *n, int *k)
{
    int i, j, l;
    int index[*n];
    double y;

    l = -1;
    for (i = 0; i < *n; i++) {
 for (j = 0; j < l + 1; j++) {
     if (index[j] == i) {
  i++;
     }
 }
 y = x[i] - x[i + 1];
 if (y < 0.0 || y == 0.0) {
     l++;
     index[l] = i;
     *k = *k - 1;
 }
    }
}
