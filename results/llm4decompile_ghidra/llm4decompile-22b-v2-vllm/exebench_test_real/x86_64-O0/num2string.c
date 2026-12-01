char *
print_number(long num, int width, int *length, char *buf_end)
{
 char *p = buf_end;
 int negative;


 *p = '\0';
 *length = 0;


 if (num < 0) {
  negative = 1;
  num = -num;
 } else
  negative = 0;


 do {
  *--p = '0' + (num % 10);
  (*length)++;
  if (*length == width) {
   *--p = '.';
   (*length)++;
   width = 0;
  }
  num /= 10;
 } while (num != 0 || width != 0);


 if (negative) {
  *--p = '-';
  (*length)++;
 }

 return p;
}
