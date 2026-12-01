uint itoa_custom(char *buffer, unsigned long value)
{
  uint length;
  char *ptr;
  unsigned long temp_value;
  unsigned long digit_count_val;
  
  length = 1;
  for (digit_count_val = value; digit_count_val > 9; digit_count_val = digit_count_val / 10) {
    length = length + 1;
  }
  if (buffer != NULL) {
    ptr = buffer + length; //fixed
    temp_value = value;
    do {
      ptr = ptr - 1; //fixed
      *ptr = (char)(temp_value % 10) + '0'; //fixed
      temp_value = temp_value / 10;
    } while (temp_value != 0);
  }
  return length;
} //fixed
