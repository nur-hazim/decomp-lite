long count_special_numbers(long *numbers, long length)
{
  long count;
  unsigned long current_val;
  unsigned long temp_val;
  long i;

  count = 0;
  for (i = 0; i < length; i++) {
    current_val = numbers[i];
    if ((current_val > 10) && ((current_val % 10) & 1)) {
      while (current_val > 99) {
        current_val /= 10;
      }
      count += (current_val & 1);
    }
  }
  return count;
} //fixed
