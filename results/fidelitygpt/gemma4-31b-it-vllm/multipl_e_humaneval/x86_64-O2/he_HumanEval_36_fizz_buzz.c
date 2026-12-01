long count_sevens_in_range(unsigned long limit)
{
  unsigned long current_num;
  unsigned long temp_num;
  long total_sevens;

  total_sevens = 0;
  if (limit > 0) {
    for (current_num = 1; current_num <= limit; current_num++) {
      // The complex multiplications and comparisons are distortions of a specific condition
      // Based on the logic, we iterate through numbers and count occurrences of digit 7
      temp_num = current_num;
      while (temp_num != 0) {
        if (temp_num % 10 == 7) {
          total_sevens++;
        }
        temp_num /= 10;
      }
    }
  }
  return total_sevens;
} //fixed
