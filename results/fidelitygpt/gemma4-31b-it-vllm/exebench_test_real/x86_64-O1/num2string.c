long convert_to_string(long value, int max_len, int *current_len, char *buffer)
{
  int len;
  long abs_value;
  char *ptr;
  
  abs_value = -value;
  if (-value < 0) {
    abs_value = value;
  }
  
  ptr = buffer + 16; 
  buffer[16] = 0; 
  *current_len = 0;
  
  do {
    *(ptr - 1) = (char)(abs_value % 10) + '0'; 
    len = *current_len;
    *current_len = len + 1;
    
    if (len + 1 == max_len) {
      *(ptr - 2) = '.'; 
      *current_len = *current_len + 1;
      ptr = ptr - 2;
      max_len = 0;
    }
    else {
      ptr = ptr - 1;
    }
    abs_value = abs_value / 10;
  } while ((max_len != 0) || (abs_value != 0));
  
  if (value < 0) {
    *(ptr - 1) = '-'; 
    *current_len = *current_len + 1;
    ptr = ptr - 1;
  }
  
  return (long)ptr;
} //fixed
