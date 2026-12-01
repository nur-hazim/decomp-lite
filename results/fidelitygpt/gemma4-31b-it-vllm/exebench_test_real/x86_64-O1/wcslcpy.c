void copy_until_zero(int *dest, int *src, size_t length)
{
  size_t i;

  if (length < 2) {
    i = 0;
  }
  else {
    i = 0;
    do {
      if (src[i] == 0) break;
      dest[i] = src[i];
      i++;
    } while (i != length - 1);
  }
  dest[i] = 0;
  while (src[i] != 0) {
    i++;
  }
} //fixed
