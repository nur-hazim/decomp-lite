long count_special_chars(char *str)
{
  size_t len;
  long count;
  size_t i;
  unsigned long bit_mask;

  if (str == (char *)0x0) {
    return 0;
  }

  len = strlen(str);
  if (len == 0) {
    return 0;
  }

  count = 0;
  i = 0;
  do {
    unsigned char shifted_val = (unsigned char)(str[i] + 0xbf);
    if (shifted_val < 0x39) {
      bit_mask = 1L << (shifted_val & 0x3f);
      if ((bit_mask & 0x10411100104111) == 0) {
        if ((bit_mask & 0x100000001000000) != 0) {
          count = count + (i == len - 1);
        }
      }
      else {
        count = count + 1;
      }
    }
    i = i + 1;
  } while (i != len);

  return count;
} //fixed
