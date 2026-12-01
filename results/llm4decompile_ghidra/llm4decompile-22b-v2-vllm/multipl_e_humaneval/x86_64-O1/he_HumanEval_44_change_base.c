char *ltoa(long value, int base)
{
 char *str;
 char stack[128];
 int sp = 0;
 int m = 0;

 if (value == 0) {
  str = malloc(2);
  if (str) {
   str[0] = '0';
   str[1] = '\0';
  }
  return str;
 }

 if (value < 0) {
  m = 1;
  value = value * (-1);
 }

 while (value > 0) {
  stack[sp++] = '0' + (value % base);
  value /= base;
 }

 if (m) {
  stack[sp++] = '-';
 }

 str = malloc(sp + 1);
 if (str) {
  int i = 0;
  int j = sp - 1;
  while (j >= 0) {
   str[i++] = stack[j--];
  }
  str[i] = '\0';
 }

 return str;
}
