char *itoa_custom(unsigned long value, long buffer, long *length)
{
  char *ptr;
  
  buffer[64] = 0; //fixed
  ptr = (char *)(buffer + 64); //fixed
  do {
    ptr--;
    *ptr = (char)(value % 10) + '0'; //fixed
    value /= 10; //fixed
  } while (value > 9);
  *length = (buffer + 64) - (long)ptr; //fixed
  return ptr;
} //fixed
