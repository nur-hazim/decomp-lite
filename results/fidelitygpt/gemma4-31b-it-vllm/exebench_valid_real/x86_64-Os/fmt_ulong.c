uint FUN_001010f9(char *buffer, ulong value)
{
  uint length;
  ulong temp_value;
  char *ptr;
  
  length = 1;
  temp_value = value;
  while (temp_value > 9) {
    length = length + 1;
    temp_value = temp_value / 10;
  }
  if (buffer != 0) {
    ptr = buffer + length;
    do {
      ptr = ptr - 1;
      *ptr = (value % 10) + '0'; //fixed
      if (value <= 9) {
        break;
      }
      value = value / 10;
    } while (1);
  }
  return length;
} //fixed
