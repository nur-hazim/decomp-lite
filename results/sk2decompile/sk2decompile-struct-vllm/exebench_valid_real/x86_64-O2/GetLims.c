void FUN_00101100(double *param, int param_size, double min, double max,
                  int *min_index, int *max_index) {
  int i;
  int min_found = 0;
  int max_found = 0;
  if (param_size == 0) {
    *min_index = 0;
    *max_index = -1;
    return;
  }
  for (i = 0; i < param_size; i++) {
    if (param[i] < max && !min_found) {
      *min_index = 0;
      max_found = 1;
      *max_index = -1;
    } else if (param[i] >= min && !min_found) {
      *min_index = i;
      min_found = 1;
    }
    if (param[i] >= max && !max_found) {
      max_found = 1;
      *max_index = i - 1;
    }
  }
  if (!min_found) {
    *min_index = 0;
    *max_index = -1;
  } else if (!max_found) {
    *max_index = param_size - 1;
  }
}
