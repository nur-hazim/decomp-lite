stat_t *_stat_calc_minmax(stat_t *stat, int *data, unsigned long len) {
  int min_set = 0;
  int min = 0;
  int max_set = 0;
  int max = 0;
  int i;
  for (i = 0; i < len; i++) {
    if (data[i] < 0) {
      if (min_set || data[i] > min) {
        min_set = 1;
        min = data[i];
      }
    } else if (data[i] > 0) {
      if (max_set || data[i] < max) {
        max_set = 1;
        max = data[i];
      }
    }
  }
  stat[0].sign = min_set << 1;
  stat[0].value = min;
  stat[1].sign = 0;
  stat[1].value = 0;
  stat[2].sign = 0;
  stat[2].value = 0;
  stat[3].sign = 0;
  stat[3].value = 0;
  stat[4].sign = 0;
  stat[4].value = 0;
  stat[5].sign = 0;
  stat[5].value = max_set << 1;
  stat[6].sign = max;
  stat[7].sign = 0;
  stat[7].value = 0;
  stat[8].sign = 0;
  stat[8].value = 0;
  stat[9].sign = 0;
  stat[9].value = 0;
  stat[10].sign = 0;
  stat[10].value = 0;
  stat[11].sign = 0;
  stat[11].value = 0;
  return stat;
}
