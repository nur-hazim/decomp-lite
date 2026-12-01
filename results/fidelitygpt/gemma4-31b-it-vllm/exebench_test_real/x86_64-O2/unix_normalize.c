char *format_string(char *dest, char *src1, char *src2)
{
  char *start = dest;
  char *end1 = dest + 8;
  char *current = dest;

  while (current < end1 && *src1 >= '!') {
    *current = *src1;
    current++;
    src1++;
  }

  if (*src2 > ' ') {
    *current = '.';
    current++;
    while (current < start + 12 && *src2 >= '!') {
      *current = *src2;
      current++;
      src2++;
    }
  }
  *current = '\0';
  return start;
} //fixed
