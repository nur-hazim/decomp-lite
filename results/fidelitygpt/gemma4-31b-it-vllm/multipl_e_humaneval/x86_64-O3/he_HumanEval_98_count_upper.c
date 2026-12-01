long count_special_chars(unsigned char *str)
{
  unsigned char *end_ptr;
  size_t len;
  long count;
  
  if (str == NULL) {
    return 0;
  }

  len = strlen((char *)str);
  if (len == 0) {
    return 0;
  }

  count = 0;
  end_ptr = str + (len & ~1UL); //fixed I3
  do {
    if (*str >= 'A' && *str <= 'U') { //fixed I2
      count += (0x104111UL >> (*str - 'A') & 1); //fixed I2
    }
    str += 2;
  } while (str != end_ptr);

  return count;
} //fixed
