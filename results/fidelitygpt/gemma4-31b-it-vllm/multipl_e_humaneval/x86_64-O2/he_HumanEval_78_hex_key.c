long count_digits(unsigned char *str)
{
  unsigned char c;
  long count;
  
  if (str != (unsigned char *)0 && (c = *str) != 0) {
    count = 0;
    do {
      str = str + 1;
      if (c >= '0' && c <= '9') {
        count = count + 1;
      }
      c = *str;
    } while (c != 0);
    return count;
  }
  return 0;
} //fixed
