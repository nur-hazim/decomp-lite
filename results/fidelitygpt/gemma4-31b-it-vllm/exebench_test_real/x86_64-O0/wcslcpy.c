long copy_until_zero(int *dest, int *src, unsigned long max_len)
{
  unsigned long i;
  
  for (i = 0; i + 1 < max_len && src[i] != 0; i++) {
    dest[i] = src[i];
  }
  dest[i] = 0;
  while (src[i] != 0) {
    i++;
  }
  return i;
} //fixed
