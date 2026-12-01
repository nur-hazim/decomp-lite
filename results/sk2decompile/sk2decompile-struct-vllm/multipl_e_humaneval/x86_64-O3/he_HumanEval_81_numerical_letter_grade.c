struct array_char_1_0 FUN_00101120(double *param_1, unsigned long param_1_len) {
  struct array_char_1_0 local_1;
  unsigned long idx;
  if (param_1_len == 0) {
    local_1.arr = NULL;
    local_1.len = 0;
    return local_1;
  }
  local_1.arr = (char **)malloc(param_1_len * sizeof(char *));
  double d_0 = 0.0;
  double d_1 = 0.01;
  double d_2 = 0.1;
  double d_3 = 0.2;
  double d_4 = 0.3;
  double d_5 = 0.4;
  double d_6 = 0.5;
  double d_7 = 0.6;
  double d_8 = 0.7;
  double d_9 = 0.8;
  double d_10 = 0.9;
  double d_11 = 1.0;
  if (local_1.arr == NULL) {
    local_1.arr = NULL;
    local_1.len = 0;
    return local_1;
  }
  for (idx = 0; idx < param_1_len; idx++) {
    if (param_1[idx] < d_0) {
      local_1.arr[idx] = "A";
    } else if (param_1[idx] <= d_1) {
      local_1.arr[idx] = "B";
    } else if (param_1[idx] <= d_2) {
      local_1.arr[idx] = "C";
    } else if (param_1[idx] <= d_3) {
      local_1.arr[idx] = "D";
    } else if (param_1[idx] <= d_4) {
      local_1.arr[idx] = "E";
    } else if (param_1[idx] <= d_5) {
      local_1.arr[idx] = "F";
    } else if (param_1[idx] <= d_6) {
      local_1.arr[idx] = "G";
    } else if (param_1[idx] <= d_7) {
      local_1.arr[idx] = "H";
    } else if (param_1[idx] <= d_8) {
      local_1.arr[idx] = "I";
    } else if (param_1[idx] <= d_9) {
      local_1.arr[idx] = "J";
    } else if (param_1[idx] <= d_10) {
      local_1.arr[idx] = "K";
    } else if (param_1[idx] <= d_11) {
      local_1.arr[idx] = "L";
    } else {
      local_1.arr[idx] = "M";
    }
  }
  local_1.len = param_1_len;
  return local_1;
}
