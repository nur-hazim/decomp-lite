char *format_string(char *dest, char *src1, char *src2) //fixed
{
  char *start_ptr;
  int i;

  start_ptr = dest;
  i = 0;
  do {
    if (src1[i] < '!') break;
    dest[i] = src1[i];
    i++;
  } while (i != 8);

  dest[i] = '\0'; // Ensure termination before potential second append

  if (*src2 > ' ') {
    dest[i] = '.';
    i++;
    int j = 0;
    do {
      if (src2[j] < '!') break;
      dest[i] = src2[j];
      i++;
      j++;
    } while (j != 3);
  }
  dest[i] = '\0';
  return start_ptr;
} //fixed
