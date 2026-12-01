long count_special_chars(char *str)
{
  size_t len;
  long count;
  size_t i;
  
  if (str == NULL) {
    return 0;
  }
  
  len = strlen(str);
  if (len == 0) {
    return 0;
  }
  
  count = 0;
  i = 0;
  do {
    unsigned char current_char = (unsigned char)str[i];
    unsigned char transformed = current_char + 0xbfU;
    
    if (transformed < 0x39) {
      unsigned long bit_mask = 1UL << (transformed & 0x3f);
      if ((bit_mask & 0x10411100104111UL) == 0) {
        if ((bit_mask & 0x100000001000000UL) != 0) {
          if (i == len - 1) {
            count = count + 1;
          }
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
