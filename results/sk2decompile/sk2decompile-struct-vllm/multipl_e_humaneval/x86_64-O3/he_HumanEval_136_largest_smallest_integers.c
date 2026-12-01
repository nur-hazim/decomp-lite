t_stats *FUN_00101100(t_stats *p_stats, long *p_data, unsigned long p_size) {
  unsigned int l_positive_count = 0;
  unsigned int l_negative_count = 0;
  long l_max_negative = 0;
  long l_min_positive = 0;
  unsigned int l_positive_flag = 0;
  unsigned int l_negative_flag = 0;
  for (unsigned int i = 0; i < p_size; i++) {
    if (p_data[i] < 0) {
      l_positive_flag = 1;
      if (p_data[i] > l_max_negative) {
        l_max_negative = p_data[i];
      }
    } else if (p_data[i] > 0) {
      l_negative_flag = 1;
      if (p_data[i] < l_min_positive || l_min_positive == 0) {
        l_min_positive = p_data[i];
      }
    }
  }
  l_positive_count = l_positive_flag << 1;
  l_negative_count = l_negative_flag << 1;
  p_stats->l_negative_count = l_negative_count;
  p_stats->l_positive_count = l_positive_count;
  p_stats->l_max_negative = l_max_negative;
  p_stats->l_min_negative = 0;
  p_stats->l_max_positive = 0;
  p_stats->l_min_positive = 0;
  p_stats->l_sum_negative = 0;
  p_stats->l_sum_positive = 0;
  p_stats->l_sum_squares_negative = 0;
  p_stats->l_sum_squares_positive = 0;
  p_stats->l_sum_cubes_negative = 0;
  p_stats->l_sum_cubes_positive = 0;
  p_stats->l_sum_fourth_powers_negative = 0;
  p_stats->l_sum_fourth_powers_positive = l_min_positive;
  p_stats->l_sum_fifth_powers_negative = 0;
  p_stats->l_sum_fifth_powers_positive = 0;
  p_stats->l_sum_sixth_powers_negative = 0;
  p_stats->l_sum_sixth_powers_positive = 0;
  p_stats->l_sum_seventh_powers_negative = 0;
  p_stats->l_sum_seventh_powers_positive = 0;
  p_stats->l_sum_eighth_powers_negative = 0;
  p_stats->l_sum_eighth_powers_positive = 0;
  return p_stats;
}
