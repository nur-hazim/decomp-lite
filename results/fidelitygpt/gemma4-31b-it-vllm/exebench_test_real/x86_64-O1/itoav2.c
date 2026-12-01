void int_to_string(int num, char *str)
{
  int value;
  char *ptr = str;
  
  value = (num < 0) ? -num : num;

  do {
    *ptr = (value % 10) + '0';
    ptr++;
    value /= 10;
  } while (value > 9);

  if (num < 0) {
    *ptr = '-';
    ptr++;
  }
  *ptr = '\0';
} //fixed
