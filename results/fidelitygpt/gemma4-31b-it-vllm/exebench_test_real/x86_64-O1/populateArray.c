void memset_custom(int *dest, int value)
{
  int *end = dest + 16;
  while (dest != end) {
    *dest = value;
    dest++;
  }
} //fixed
