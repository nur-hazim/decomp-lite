stat_t *_stat_init(stat_t *stat, unsigned long *data, unsigned long size) {
  unsigned long min = 0;
  unsigned long min_prev = 0;
  unsigned long max = 0;
  int min_first = 0;
  unsigned long i;
  for (i = 0; i < size; i++) {
    if (data[i] < min) {
      min = data[i];
      min_prev = max;
      min_first = 1;
    } else if (data[i] > max) {
      max = data[i];
      min_prev = min;
      min_first = 0;
    }
  }
  stat->min_first = min_first;
  stat->min_prev = min_prev;
  stat->min = 0;
  stat->max = 0;
  stat->sum = 0;
  stat->sum_sq = 0;
  stat->mean = 0;
  stat->variance = 0;
  stat->std_dev = 0;
  stat->skewness = 0;
  stat->kurtosis = 0;
  return stat;
}
