char *copy_and_format_strings(char *dest, char *src1, char *src2)
{
  char *start = dest;
  int i;

  for (i = 0; i < 8 && src1[i] > ' '; ++i) {
    dest[i] = src1[i];
  }
  dest += i; //fixed

  if (*src2 > ' ') {
    dest[0] = '.';
    for (i = 1; i < 4 && src2[i-1] >= '!'; ++i) {
      dest[i] = src2[i-1];
    }
    dest += i; //fixed
  }

  *dest = '\0';
  return start; //fixed
}
