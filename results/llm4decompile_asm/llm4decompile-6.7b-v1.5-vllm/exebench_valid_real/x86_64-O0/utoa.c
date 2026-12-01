int sub_118e(char *buf, unsigned int val, int base)
{
 char tmp[128];
 char *p = tmp + sizeof(tmp);
 char *q = p - 1;
 char *r = buf;
 char *digits;
 int radix;
 char hex_digits[] = "0123456789abcdef";
 char hex_digits_upper[] = "0123456789ABCDEF";

 switch (base) {
 case 'd':
 case 'u':
  radix = 10;
  break;
 case 'o':
  radix = 8;
  break;
 case 'x':
  radix = 16;
  digits = hex_digits;
  break;
 case 'X':
  radix = 16;
  digits = hex_digits_upper;
  break;
 default:
  return -1;
 }

 while (1) {
  switch (radix) {
  case 10:
   *q-- = (val % radix) + '0';
   break;
  case 8:
   *q-- = (val % radix) + '0';
   break;
  case 16:
   *q-- = digits[val & (radix - 1)];
   break;
  }
  val /= radix;
  if (val == 0) {
   q++;
   break;
  }
 }

 while (q < p)
  *r++ = *q++;
 *r = '\0';

 return r - buf;
}
