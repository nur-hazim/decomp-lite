char * itoa_custom(unsigned long value, long buffer_base, long *length)
{
  char *end_ptr;
  unsigned long temp_value;
  char *current_ptr;
  
  end_ptr = (char *)(buffer_base + 0x40); //fixed
  *end_ptr = '\0';
  temp_value = value;
  current_ptr = end_ptr;
  do {
    unsigned long quotient = temp_value / 10;
    current_ptr = current_ptr - 1;
    *current_ptr = (temp_value % 10) + '0'; //fixed
    temp_value = quotient;
  } while (temp_value != 0);
  *length = (long)end_ptr - (long)current_ptr;
  return current_ptr;
} //fixed
