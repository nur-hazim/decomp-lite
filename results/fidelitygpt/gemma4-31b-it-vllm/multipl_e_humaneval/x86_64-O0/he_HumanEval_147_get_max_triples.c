long calculate_combination_sum(long n)
{
  long group_size;
  long remainder;
  long total_combinations;
  
  group_size = (n + 1) / 3;
  remainder = n - group_size;
  total_combinations = 0;
  
  if (group_size > 2) {
    total_combinations = ((group_size - 1) * group_size * (group_size - 2)) / 6;
  }
  
  if (remainder > 2) {
    total_combinations = total_combinations + ((remainder - 1) * remainder * (remainder - 2)) / 6;
  }
  
  return total_combinations;
} //fixed
