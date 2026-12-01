long count_special_numbers(long *numbers, long length)
{
  long *end_ptr;
  long count;
  long current_val;
  long sum_of_digits;
  long absolute_val;
  long first_digit;

  if (length == 0) {
    return 0;
  }

  end_ptr = numbers + length;
  count = 0;

  while (numbers != end_ptr) {
    current_val = *numbers;
    if (current_val >= 1) {
      count = count + 1;
    } else if (current_val != 0) {
      absolute_val = -current_val;
      sum_of_digits = 0;
      long temp_val = absolute_val;
      
      while (temp_val > 0) {
        sum_of_digits = sum_of_digits + (temp_val % 10);
        temp_val = temp_val / 10;
      }

      first_digit = absolute_val;
      while (first_digit >= 10) {
        first_digit = first_digit / 10;
      }

      if (first_digit * 2 < sum_of_digits) {
        count = count + 1;
      }
    }
    numbers = numbers + 1; //fixed
  }
  return count; //fixed
}
