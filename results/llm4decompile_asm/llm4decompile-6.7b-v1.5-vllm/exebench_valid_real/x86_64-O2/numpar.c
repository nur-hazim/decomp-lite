void sub_1180(double *x, int *n, int *k)
{
    int i, j, m, nn;
    int index[*n];
    double d;

    nn = *n;
    m = -1;
    for (i = 0; i < nn; i++) {
 for (j = 0; j < m + 1; j++) {
     if (index[j] == i) {
  break;
     }
 }
 if (j > m) {
     m++;
     index[m] = i;
 }
 d = x[i] - x[index[m]];
 if (d < 0.0 || d == 0.0) {
     *k = *k - 1;
     for (j = i + 1; j < nn; j++) {
  for (m = 0; m < m + 1; m++) {
      if (index[m] == j) {
   break;
      }
  }
  if (m > m) {
      m++;
      index[m] = j;
  }
  d = x[i] - x[index[m]];
  if (d < 0.0 || d == 0.0) {
      *k = *k - 1;
  }
     }
 }
    }
}
