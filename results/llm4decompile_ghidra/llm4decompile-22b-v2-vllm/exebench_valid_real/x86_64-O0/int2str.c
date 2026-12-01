char *
itoa(int val, char *buf, int base)
{
 static const char s_digits[] = "0123456789abcdefghijklmnopqrstuv";
 char *p;
 char *firstdig;
 char temp[33];
 int dig;

 firstdig = &temp[0];

 *firstdig = '\0';

 if ((base < 2) || (base > 36)) {
  *buf = '\0';
  return (buf);
 }

 if (val < 0) {
  if (base == 10) {
   val = -val;
  }
 }

 p = firstdig;

 do {
  dig = val % base;
  *p++ = s_digits[dig];
  val /= base;
 } while (val != 0);

 if (val < 0) {
  if (base == 10) {
   *p++ = '-';
  }
 }

 do {
  --p;
  if (p < firstdig) {
   break;
  }
  *buf++ = *p;
 } while (*buf != '\0');

 *buf = '\0';

 return (buf);
}
