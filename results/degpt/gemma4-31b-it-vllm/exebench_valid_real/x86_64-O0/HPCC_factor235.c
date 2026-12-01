undefined8 is_ugly_number(uint num, int *factor_counts)
{
  uint temp_num = num;
  
  // Initialize counters for factors 2, 3, and 5 to zero
  factor_counts[0] = factor_counts[1] = factor_counts[2] = 0;

  // Handle edge cases for values less than 2
  if (num < 2) {
    return (num == 1) ? 0 : 1;
  }

  // Count occurrences of factor 2
  while (temp_num > 1 && (temp_num & 1) == 0) {
    factor_counts[0]++;
    temp_num >>= 1;
  }
  // Count occurrences of factor 3
  while (temp_num > 1 && (int)temp_num % 3 == 0) {
    factor_counts[1]++;
    temp_num /= 3;
  }
  // Count occurrences of factor 5
  while (temp_num > 1 && (int)temp_num % 5 == 0) {
    factor_counts[2]++;
    temp_num /= 5;
  }

  // Return 0 if the number is an "ugly number" (only prime factors 2, 3, 5), else return 1
  return (temp_num == 1) ? 0 : 1;
}
