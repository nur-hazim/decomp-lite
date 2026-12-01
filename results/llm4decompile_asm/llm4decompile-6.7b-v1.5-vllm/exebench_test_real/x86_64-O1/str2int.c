int sub_10f9(char *a, int *b)
{
  *b = 0;
  while (*a)
  {
    if (*a < '0' || *a > '9')
      return 1;
    *b *= 10;
    *b += *a - '0';
    a++;
  }
  return 0;
}
