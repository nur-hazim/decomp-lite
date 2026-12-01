void max(double *val, int len, double *res) {
  *res = val[0];
  for (int i = 1; i < len; i++) {
    if (val[i] > *res) {
      *res = val[i];
    }
  }
}
