char *
itoa(int val, char *buf, int base)
{
 static const char *digits = "0123456789abcdefghijklmnopqrstuvwxyz";
 char *p, *firstdig;
 char minus;

 firstdig = p = buf;
 *p = '\0';


 if (base < 2 || base > 36) {
  *buf = '\0';
  return buf;
 }


 if (val < 0 && base == 10)
  minus = 1;
 else
  minus = 0;


 if (minus)
  val = -val;


 firstdig = p;
 do {
  *p++ = digits[val % base];
 } while ((val /= base) != 0);

 if (minus)
  *p++ = '-';


 do {
  *buf++ = *--p;
 } while (p > firstdig);

 *buf = '\0';
 return buf;
}
