long count_odd_leading_digits(unsigned long *numbers, long count)
{
  unsigned long *end_ptr;
  unsigned long current_val;
  unsigned long first_digit;
  long odd_count;

  if (count == 0) {
    return 0;
  }

  end_ptr = numbers + count;
  odd_count = 0;

  do {
    current_val = *numbers;
    if (current_val > 10 && (current_val & 1) != 0) {
      first_digit = current_val;
      while (first_digit > 99) {
        first_digit /= 10;
      }
      if (first_digit & 1) {
        odd_count++;
      }
    }
    numbers++;
  } while (numbers != end_ptr);

  return odd_count;
} //fixed
