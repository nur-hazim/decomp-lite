int sub_11a0(char *dst, unsigned int val, int base)
{
 char buf[128];
 char *p = buf + sizeof(buf);
 char *tp;
 int i;

 switch (base) {
 case 10:
  do {
   *--p = (val % 10) + '0';
   val /= 10;
  } while (val);
  break;
 case 16:
  for (i = 0; i < 4; i++) {
   *--p = "0123456789ABCDEF"[val & 0xF];
   val >>= 4;
  }
  break;
 case 2:
  for (i = 0; i < 16; i++) {
   *--p = (val & 1) + '0';
   val >>= 1;
  }
  break;
 case 8:
  do {
   *--p = (val % 8) + '0';
   val /= 8;
  } while (val);
  break;
 default:
  return -1;
 }

 tp = buf + sizeof(buf) - 1;
 while (tp > p) {
  *dst++ = *p++;
 }
 *dst = 0;

 return dst - (buf + sizeof(buf) - 1);
}
