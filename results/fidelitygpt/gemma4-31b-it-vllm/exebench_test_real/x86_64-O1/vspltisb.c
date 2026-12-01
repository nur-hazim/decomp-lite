void memset_custom(unsigned char *dest, unsigned char value)
{
  unsigned char *end = dest + 0x10;
  while (dest < end) {
    *dest = value;
    dest++;
  }
} //fixed
