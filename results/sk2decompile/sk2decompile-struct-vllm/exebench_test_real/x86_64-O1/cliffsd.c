void FUN_001010f9(double *param, int *param_size, double *x, int *x_size,
                  double *res) {
  int i, j, k;
  *res = 0.;
  for (i = 0; i < *x_size; i++) {
    k = 0;
    for (j = 0; j < *param_size; j++) {
      if (param[j] < x[i]) {
        k--;
      } else if (param[j] > x[i]) {
        k++;
      }
    }
    *res += (double)k / (double)(*x_size);
  }
  *res /= (double)(*param_size);
}
