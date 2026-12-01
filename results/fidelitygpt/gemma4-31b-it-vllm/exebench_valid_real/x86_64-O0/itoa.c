void itoa_custom(unsigned long value, char *buffer)
{
  unsigned long temp_val;
  char *ptr;
  
  ptr = buffer;
  temp_val = value;
  do {
    ptr++;
    temp_val /= 10;
  } while (temp_val != 0);

  *ptr = '\0';
  temp_val = value;
  do {
    ptr--;
    *ptr = (char)(temp_val % 10) + '0'; //fixed
    temp_val /= 10;
  } while (temp_val != 0);
} //fixed
