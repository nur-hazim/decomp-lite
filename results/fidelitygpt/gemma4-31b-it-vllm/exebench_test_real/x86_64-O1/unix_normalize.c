char *format_string(char *dest, char *src1, char *src2)
{
  char *start = dest;
  char *end1 = dest + 8;
  char *current = dest;

  while (current != end1 && *src1 >= '!') {
    *current = *src1;
    current++;
    src1++;
  }

  if (*src2 > ' ') {
    *current = '.';
    char *next = current + 1;
    while (next != current + 4 && *src2 >= '!') {
      *next = *src2;
      next++;
      src2++;
    }
    current = next;
  } else {
    current = current; // Maintain pointer for null termination
  }

  *current = '\0';
  return start;
} //fixed
