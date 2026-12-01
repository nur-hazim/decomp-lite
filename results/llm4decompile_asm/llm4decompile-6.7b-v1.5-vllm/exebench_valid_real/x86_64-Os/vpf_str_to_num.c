int sub_10f9(char *a, int *b)
{
 int c = 0;
 char *d = a;
 while (*a && *a >= '0' && *a <= '9')
  c = c * 10 + *a++ - '0';
 *b = c;
 return a - d;
}
