void itoa_simple(unsigned long value, char *buffer)
{
  unsigned long temp_value;
  
  temp_value = value;
  while (temp_value > 9) {
    buffer++;
    temp_value /= 10;
  }
  
  *buffer = '\0';
  
  while (value > 9 || value <= 9) {
    buffer--;
    *buffer = (value % 10) + '0';
    if (value < 10) break;
    value /= 10;
  }
} //fixed
