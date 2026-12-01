long sum_filtered_chars(char *str)
{
  char current_char;
  long sum;

  sum = 0;
  if (str != (char *)0) {
    while (*str != '\0') {
      current_char = *str;
      if ((unsigned char)(current_char + 0xbf) < 0x1a) {
        sum = sum + current_char;
      }
      str++;
    }
  }
  return sum;
} //fixed
