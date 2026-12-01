void FUN_0010114e(double *param_1, int *param_2, int *param_3) {
  int i, j, k, l;
  int local0[1000];
  double local1;
  for (i = 0; i < *param_2; i++) {
    local0[i] = i;
  }
  for (i = 0; i < *param_2 - 1; i++) {
    k = i;
    k++;
    for (j = 0; j < i; j++) {
      if (local0[j] == k) {
        k++;
      }
    }
    for (j = k; j < *param_2; j++) {
      l = j;
      for (k = 0; k < j; k++) {
        if (local0[k] == l) {
          l++;
        }
      }
      local1 = param_1[i] - param_1[l];
      if (local1 >= 0.0) {
        if (local1 == 0.0) {
          local0[i + 1] = l;
          *param_3 = *param_3 - 1;
        }
      }
    }
  }
  local0[*param_2 - 1] = 1053335;
}
