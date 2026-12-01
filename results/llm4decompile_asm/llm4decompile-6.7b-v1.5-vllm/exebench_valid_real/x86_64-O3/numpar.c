void sub_1180(double *x, int *n, int *k)
{
    int i, j, m;
    int index[*n];
    double diff;

    m = -1;
    for (i = 0; i < *n; i++) {
 for (j = 0; j < m + 1; j++) {
     if (index[j] == i) {
  break;
     }
 }
 if (j > m) {
     diff = x[i] - x[i];
     for (j = 0; j < m + 1; j++) {
  if (diff < x[index[j]] - x[i]) {
      break;
  }
  if (diff == x[index[j]] - x[i]) {
      *k = *k - 1;
      break;
  }
     }
     if (j > m) {
  m++;
  index[m] = i;
     }
 }
    }
}
