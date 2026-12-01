void _get_max_and_zero_counts(float *data, int *num_non_zero, int *max_zero_run,
                              int *max_zero_run_start, float *max_value,
                              int *max_value_index, int *max_zero_run_end,
                              int *non_zero_mask) {
  int i, zero_run = 0;
  *num_non_zero = 0;
  *max_value_index = 0;
  *max_value = 0.0f;
  *max_zero_run = 0;
  *max_zero_run_start = 0;
  for (i = 0; i < 24; i++) {
    if (data[i] > 0.0f) {
      *num_non_zero = *num_non_zero + 1;
      if (data[i] > *max_value) {
        *max_value = data[i];
        *max_value_index = i;
      }
    }
  }
  for (i = 0; i < 24; i++) {
    non_zero_mask[i] = 0;
    if (data[i] > 0.0f) {
      zero_run++;
      non_zero_mask[i] = 1;
    } else {
      if (zero_run > *max_zero_run) {
        *max_zero_run = zero_run;
        *max_zero_run_start = i - *max_zero_run;
        zero_run = 0;
      }
    }
  }
  if (zero_run > *max_zero_run) {
    *max_zero_run = zero_run;
    *max_zero_run_start = i - *max_zero_run;
  }
}
