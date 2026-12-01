void FUN_001011a0(float *param_1) {
  int i, j, k, l;
  float local0[8];
  float f;
  i = 0;
  j = -1;
  local0[0] = 0.0f;
  for (k = 1; k < 8; k++) local0[k] = 0.0f;
  for (k = 0; k < 8; k++) {
    if (j == -1) {
      f = param_1[i];
      i++;
      j++;
    } else {
      f = param_1[i];
      i++;
      l = j;
      while (l != -1) {
        if (f >= local0[l] || local0[l] == f) {
          l--;
        } else {
          if (l < j) {
            memmove(&local0[l + 1], &local0[l], (l + 1) * 4);
          }
          local0[l + 1] = f;
          break;
        }
      }
      if (l == -1) {
        memmove(&local0[0], &local0[0], (j + 1) * 4);
        local0[0] = f;
      }
      j++;
    }
  }
}
