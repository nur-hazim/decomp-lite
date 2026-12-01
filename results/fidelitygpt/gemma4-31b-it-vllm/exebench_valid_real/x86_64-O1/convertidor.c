void itoa_custom(long num, char *dest)
{
  char buffer[88];
  int len = 0;
  bool is_negative = false;

  if (num < 0) {
    is_negative = true;
    num = -num;
  }

  do {
    buffer[len++] = (char)(num % 2) + '0';
    num = num / 2;
  } while (num > 1);

  buffer[len] = is_negative ? '-' : ' ';
  
  int total_len = len + 1;
  char *src = &buffer[total_len - 1];
  char *ptr = dest;

  do {
    *ptr++ = *src--;
  } while (ptr < dest + total_len);

  *ptr = '\0';
} //fixed
