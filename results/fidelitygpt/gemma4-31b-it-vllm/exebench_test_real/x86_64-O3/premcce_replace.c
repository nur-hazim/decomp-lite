void copy_with_mask(char *dest, char *src)
{
  for (int i = 0; i < 14; i++) {
    if (src[i] != '*') {
      dest[i] = src[i];
    }
  }
} //fixed
