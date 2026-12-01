char *
long_to_string(long l)
{
 char *str;
 long i, j, k;
 char digits[20];
 int n;

 if (l < 0L) {
  str = (char *) malloc(1);
  if (str == NULL)
   return NULL;
  *str = '\0';
  return str;
 }
 n = 1;
 for (i = 0; i <= l; i++) {
  if (i > 0)
   n++;
  for (j = i; j > 0; j /= 10)
   n++;
 }
 str = (char *) malloc(n + 1);
 if (str == NULL)
  return NULL;
 *str++ = '0';
 for (i = 0; i <= l; i++) {
  if (i > 0)
   *str++ = ' ';
  for (j = i, k = 0; j > 0; j /= 10, k++)
   digits[k] = '0' + (j % 10);
  for (j = k - 1; j >= 0; j--)
   *str++ = digits[j];
 }
 *str = '\0';
 return str - n;
}
