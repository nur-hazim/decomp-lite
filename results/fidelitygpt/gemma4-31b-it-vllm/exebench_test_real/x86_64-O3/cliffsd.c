void calculate_average_rank(double *data, int *data_size, double *thresholds, int *threshold_count, double *result)
{
  int i;
  int j;
  int count;
  double sum_ranks = 0.0;
  double current_rank;

  if (*threshold_count < 1) {
    *result = 0.0;
    return; //fixed I5
  }

  for (i = 0; i < *threshold_count; i++) {
    count = 0;
    if (0 < *data_size) {
      for (j = 0; j < *data_size; j++) {
        if (data[j] > thresholds[i]) {
          count++;
        }
      }
      current_rank = (double)count;
    } else {
      current_rank = 0.0;
    }
    sum_ranks += current_rank / (double)(*threshold_count);
  }
  *result = sum_ranks / (double)(*data_size); //fixed I3, I4, I5
} //fixed
