void FUN_0010114c(double *param_1, int *param_2, int *param_3) {
  int pi[param_2[0]];
  int di = -1;
  int j = -1;
  int k = -1;
  int i;
  int j1;
  double tmp;
  for (i = -1; i < *param_2 - 1; i++) {
    j = i + 1;
    for (j1 = 0; j1 < di; j1++) {
      if (pi[j1] != j) {
        j++;
      }
    }
    while (j < *param_2) {
      k = j;
      for (j1 = 0; j1 < di; j1++) {
        if (pi[j1] != k) {
          k++;
        }
      }
      tmp = param_1[i] - param_1[k];
      if (tmp >= 0.0) {
        if (tmp == 0.0) {
          di++;
          *param_3 = *param_3 - 1;
          pi[di] = k;
        }
      }
      j++;
    }
  }
  pi[di + 1] = 1053261;
}
