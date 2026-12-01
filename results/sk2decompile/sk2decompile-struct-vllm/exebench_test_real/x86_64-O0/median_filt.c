void FUN_0010118e(float *param_1) {
  int i, j, k;
  float local0[9];
  int local1;
  for (i = 0; i < 9; i++) {
    local0[i] = 0.0f;
  }
  for (i = 0; i < 9; i++) {
    local1 = 1;
    j = i;
    k = j - 1;
    while (k >= 0) {
      if (local1 && local0[k] < param_1[i]) {
        if (k == i - 1) {
          local0[i] = param_1[i];
          local1 = 0;
        } else {
          int m = k;
          while (m < j) {
            local0[j] = local0[m];
            j = m;
            m--;
          }
          local0[k] = param_1[i];
          local1 = 0;
        }
      }
      j = k;
      k--;
    }
    if (local1) {
      int m = i;
      while (m >= 0) {
        local0[m] = local0[m - 1];
        m--;
      }
      local0[0] = param_1[i];
    }
  }
}
