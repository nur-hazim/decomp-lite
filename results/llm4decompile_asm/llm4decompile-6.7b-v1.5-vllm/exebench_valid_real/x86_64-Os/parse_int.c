int sub_112c(char *str, int *val)
{
 int i, j, k;

 *val = 0;
 for (i = 0; str[i] != '\0'; i++) {
  if (str[i] < '0' || str[i] > '9')
   return 0;
  j = str[i] - '0';
  for (k = 1; i > 0; i--)
   k *= 10;
  *val += j * k;
 }
 if (str[0] == '-')
  *val = -*val;
 return 1;
}
