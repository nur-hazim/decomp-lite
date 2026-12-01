void itoa_custom(unsigned long value, char *str)
{
  bool has_more_digits;
  unsigned long temp_value;

  temp_value = value;
  do {
    str++;
    has_more_digits = temp_value > 9;
    temp_value /= 10;
  } while (has_more_digits);

  *str = '\0';

  do {
    str--;
    *str = (char)(value % 10) + '0';
    has_more_digits = value > 9;
    value /= 10;
  } while (has_more_digits);
} //fixed
