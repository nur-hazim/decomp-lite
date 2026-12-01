long count_special_chars(char *str)
{
  size_t len;
  long count;
  size_t i;
  unsigned long bit_mask;
  
  if (str == NULL) {
    return 0;
  }

  len = strlen(str);
  if (len == 0) {
    return 0;
  }

  count = 0;
  for (i = 0; i < len; i++) {
    unsigned char current_char = (unsigned char)str[i];
    if ((current_char + 0xbfU) < 0x39) {
      bit_mask = 1UL << ((current_char + 0xbfU) & 0x3f);
      if ((bit_mask & 0x10411100104111UL) == 0) {
        if ((bit_mask & 0x100000001000000UL) != 0) {
          if (i == len - 1) {
            count++;
          }
        }
      }
      else {
        count++;
      }
    }
  }
  return count;
} //fixed
