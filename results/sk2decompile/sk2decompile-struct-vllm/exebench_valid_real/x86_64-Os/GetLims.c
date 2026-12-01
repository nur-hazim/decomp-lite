void FUN_001010f9(double *param, int param_size, double min, double max,
                  int *start, int *end) {
  int i;
  int start_found = 0;
  int end_found = 0;
  for (i = 0; i < param_size; i++) {
    if (param[i] < max || !start_found) {
      if (param[i] >= min && !start_found) {
        *start = i;
        start_found = 1;
      } else if (param[i] >= max && !end_found) {
        *end = i - 1;
        end_found = 1;
      }
    }
  }
  if (!start_found) {
    *start = 0;
    *end = -1;
  } else if (!end_found) {
    *end = param_size - 1;
  }
}
