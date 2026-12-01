char *
itoa(long value)
{
 char *str;
 int i, j;
 int base = 10;
 char stack[64];

 i = 0;
 if (value == 0) {
  str = (char *)malloc(2);
  if (str == NULL) {
   return NULL;
  }
  str[0] = '0';
  str[1] = '\0';
  return str;
 }
 while (value > 0) {
  i++;
  stack[i - 1] = (value % base) + '0';
  value /= base;
 }
 str = (char *)malloc(i + 1);
 if (str == NULL) {
  return NULL;
 }
 for (j = 0; j < i; j++) {
  str[j] = stack[i - j - 1];
 }
 str[i] = '\0';
 return str;
}
