void find_min_max_digits(int number, int *max_digit, int *min_digit)
{
  int current_digit;
  
  *max_digit = -1;
  *min_digit = 10;
  while (number != 0) {
    current_digit = number % 10;
    if (*max_digit < current_digit) {
      *max_digit = current_digit;
    }
    if (current_digit < *min_digit) {
      *min_digit = current_digit;
    }
    number = number / 10;
  }
} //fixed
