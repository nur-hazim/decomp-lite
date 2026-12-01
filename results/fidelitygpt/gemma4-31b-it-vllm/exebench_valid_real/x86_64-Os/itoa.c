void itoa_custom(unsigned long value, char *buffer)
{
  bool is_greater_than_9;
  unsigned long temp_value;
  
  temp_value = value;
  do {
    buffer++;
    is_greater_than_9 = 9 < temp_value;
    temp_value = temp_value / 10;
  } while (is_greater_than_9);

  *buffer = '\0';
  do {
    buffer--;
    *buffer = (value % 10) + '0'; //fixed
    is_greater_than_9 = 9 < value;
    value = value / 10;
  } while (is_greater_than_9);
} //fixed
