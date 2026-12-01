void memset_custom(unsigned char *dest, unsigned char value)
{
  unsigned char *end = dest + 10;
  while (dest < end) {
    *dest = value;
    dest++;
  }
} //fixed
