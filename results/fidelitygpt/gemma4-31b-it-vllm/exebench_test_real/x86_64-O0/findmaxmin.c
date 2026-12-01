void find_min_max_digit(int number, int *max_digit, int *min_digit)
{
  int temp_num;

  *max_digit = -1;
  *min_digit = 10;
  for (temp_num = number; temp_num != 0; temp_num = temp_num / 10) {
    int digit = temp_num % 10;
    if (*max_digit < digit) {
      *max_digit = digit;
    }
    if (digit < *min_digit) {
      *min_digit = digit;
    }
  }
} //fixed
