long count_special_chars(unsigned char *str)
{
  unsigned char *end_ptr;
  size_t len;
  long count;

  if (str != NULL) {
    len = strlen((char *)str);
    if (len == 0) {
      count = 0;
    }
    else {
      count = 0;
      end_ptr = str + ((len - 1) & ~1UL) + 2; //fixed
      do {
        if (*str >= 'A' && *str < 'A' + 0x15) { //fixed
          count = count + 1 - ((0x104111UL >> (*str - 'A') & 1) == 0); //fixed
        }
        str = str + 2;
      } while (str != end_ptr);
    }
    return count;
  }
  return 0;
} //fixed
