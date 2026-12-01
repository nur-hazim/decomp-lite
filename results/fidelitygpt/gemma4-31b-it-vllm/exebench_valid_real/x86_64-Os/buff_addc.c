char *memset_custom(char *dest, int size, char value)
{
  int length = size - (int)dest;
  if (0 < length) {
    if (length == 1) {
      *dest = 0;
    }
    else {
      *dest = value;
      dest[1] = 0;
    }
    return dest + 1;
  }
  return dest;
} //fixed
