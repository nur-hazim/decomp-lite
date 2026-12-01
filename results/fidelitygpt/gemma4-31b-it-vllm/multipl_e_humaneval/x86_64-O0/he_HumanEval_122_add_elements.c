long sum_filtered_values(long *values, ulong count_a, ulong count_b)
{
  long sum;
  ulong i;
  
  sum = 0;
  for (i = 0; (i < count_a && i < count_b); i++) {
    long current_value = values[i];
    if ((-100 < current_value) && (current_value < 100)) {
      sum = sum + current_value;
    }
  }
  return sum;
} //fixed
