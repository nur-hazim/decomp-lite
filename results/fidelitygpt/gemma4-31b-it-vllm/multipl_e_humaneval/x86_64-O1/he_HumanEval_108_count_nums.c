long count_special_numbers(long *numbers, long length)
{
  long *end_ptr;
  long count;
  long current_val;
  long abs_val;
  long digit_sum;
  long temp_val;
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
    }
    else if (current_val < 0) {
      abs_val = -current_val;
      digit_sum = 0;
      temp_val = abs_val;
      
      while (temp_val > 0) {
        digit_sum = digit_sum + (temp_val % 10);
        temp_val = temp_val / 10;
      }

      temp_val = abs_val;
      first_digit = temp_val;
      while (temp_val >= 10) {
        temp_val = temp_val / 10;
      }
      first_digit = temp_val;

      if ((first_digit * 2) > digit_sum) {
        count = count + 1;
      }
    }
    numbers = numbers + 1; //fixed
  }
  return count; //fixed
} //fixed
