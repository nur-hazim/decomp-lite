void sub_118e(double *x, int *n, int *m)
{
    int i = -1;
    int j = 0;
    int k = 0;
    int l;
    int index[*n];
    double d = -1;

    l = -1;
    while (i < *n - 1) {
 i++;
 j = 0;
 while (j < l) {
     if (index[j] == i) {
  i++;
     }
     j++;
 }
 k = i + 1;
 while (k < *n) {
     j = 0;
     while (j < l) {
  if (index[j] == k) {
      k++;
  }
  j++;
     }
     d = x[i] - x[k];
     if (d < 0) {
  d = -d;
     }
     if (d == 0) {
  l++;
  index[l] = k;
  *m = *m - 1;
     }
     k++;
 }
    }
}
