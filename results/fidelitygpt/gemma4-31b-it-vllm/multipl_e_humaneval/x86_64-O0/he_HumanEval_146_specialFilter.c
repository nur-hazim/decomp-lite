long count_odd_leading_digit_numbers(long *numbers, ulong count)
{
  long odd_count;
  ulong i;
  ulong current_val;
  
  odd_count = 0;
  for (i = 0; i < count; i = i + 1) {
    current_val = numbers[i]; //fixed
    if ((10 < (long)current_val) && (((long)current_val % 10 & 1U) != 0)) {
      for (; 9 < (long)current_val; current_val = (long)current_val / 10) {
      }
      if ((current_val & 1) != 0) {
        odd_count = odd_count + 1;
      }
    }
  }
  return odd_count;
} //fixed
