long count_special_chars(char *str)
{
  size_t len;
  long count;
  size_t i;
  unsigned long mask;
  
  if (str != NULL) {
    len = strlen(str);
    count = 0;
    for (i = 0; i < len; i++) {
      unsigned char shifted_val = (unsigned char)(str[i] + 0xbf);
      if (shifted_val < 0x39) {
        mask = 1UL << (shifted_val & 0x3f);
        if ((mask & 0x10411100104111UL) != 0 || 
            ((mask & 0x100000001000000UL) != 0 && (i == len - 1))) {
          count++;
        }
      }
    }
    return count;
  }
  return 0;
} //fixed
