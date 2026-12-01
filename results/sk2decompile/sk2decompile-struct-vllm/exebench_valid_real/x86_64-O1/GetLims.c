void FUN_001010f9(double *param_1, int param_1_len, double param_2,
                  double param_3, int *param_4, int *param_5) {
  int i;
  int end_found = 0;
  int start_found = 0;
  if (param_1_len == 0) {
    *param_4 = 0;
    *param_5 = -1;
    return;
  }
  for (i = 0; i < param_1_len; i++) {
    if (param_1[i] >= param_3 && !end_found) {
      *param_4 = 0;
      *param_5 = -1;
      end_found = 1;
      start_found = 1;
    } else if (param_1[i] >= param_2 && !start_found) {
      *param_4 = i;
      start_found = 1;
    } else if (param_1[i] >= param_3 && start_found) {
      *param_5 = i - 1;
      end_found = 1;
    }
  }
  if (!start_found) {
    *param_4 = 0;
    *param_5 = -1;
  } else if (!end_found) {
    *param_5 = param_1_len - 1;
  }
}
