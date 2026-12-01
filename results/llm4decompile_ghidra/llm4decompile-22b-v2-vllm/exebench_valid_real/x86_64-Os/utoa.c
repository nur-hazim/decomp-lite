size_t
cvt_u_a(char *buf, unsigned long u, int base, int uc, int width, char *buf2)
{
 char const *digits = "0123456789abcdefghijklmnopqrstuvwxyz";
 char const *upper_digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
 char const *whichdigits;
 char temp[128];
 char *ptr;
 int x;
 int i;
 int j;
 int k;

 whichdigits = digits;
 switch (base) {
 case 16:
  whichdigits = (uc) ? upper_digits : digits;
  break;
 case 'X':
  whichdigits = upper_digits;
  break;
 case 'x':
  whichdigits = digits;
  break;
 case 'o':
  base = 8;
  break;
 case 'u':
  base = 10;
  break;
 case 'd':
  base = 10;
  break;
 case 'i':
  base = 10;
  break;
 default:
  return -1;
 }

 ptr = temp + sizeof(temp) - 1;
 *ptr = 0;

 for (;;) {
  x = u % base;
  if (base == 16) {
   *--ptr = whichdigits[x];
  } else if (base == 10) {
   *--ptr = '0' + x;
  } else if (base == 8) {
   *--ptr = '0' + x;
  } else {
   *--ptr = '0' + x;
  }
  u /= base;
  if (u == 0) {
   break;
  }
 }

 i = 0;
 j = 0;
 while (ptr > temp) {
  buf[i++] = *ptr++;
 }
 buf[i] = 0;

 return i;
}
