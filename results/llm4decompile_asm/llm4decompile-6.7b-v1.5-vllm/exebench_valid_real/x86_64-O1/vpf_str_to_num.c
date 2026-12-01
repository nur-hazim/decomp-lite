int sub_10f9(char *a, int *b, char c)
{
 int i;

 i = 0;
 while (*a && *a >= '0' && *a <= '9')
  i = i * 10 + *a++ - '0';
 *b = i;
 return (a - i);
}
