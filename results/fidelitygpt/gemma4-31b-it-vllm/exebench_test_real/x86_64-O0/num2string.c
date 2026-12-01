char *itoa_with_precision(long value, int precision, int *length, char *buffer)
{
  char *current_ptr;
  int remaining_precision;
  char *ptr;
  long abs_value;
  
  abs_value = value;
  if (value < 0) {
    abs_value = -value;
  }
  
  ptr = buffer + 0x10; //fixed
  *ptr = '\0';
  *length = 0;
  remaining_precision = precision;
  
  do {
    ptr[-1] = (char)(abs_value % 10) + '0'; //fixed
    *length = *length + 1;
    current_ptr = ptr - 1;
    
    if (remaining_precision == *length) {
      ptr[-2] = '.'; //fixed
      *length = *length + 1;
      remaining_precision = 0;
      current_ptr = ptr - 2;
    }
    
    ptr = current_ptr;
    abs_value = abs_value / 10;
  } while ((abs_value != 0) || (remaining_precision != 0));
  
  if (value < 0) {
    ptr = ptr - 1;
    *ptr = '-';
    *length = *length + 1;
  }
  
  return ptr;
} //fixed
