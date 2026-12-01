int sub_114e(char *buf, unsigned int val, int base)
{
 char *p = buf;
 char *q;
 char *digits;
 char tmp[128];
 char *tmp_p = tmp + sizeof(tmp);
 unsigned int tmp_val;

 digits = "0123456789abcdef";

 switch (base) {
 case 16:
  digits = "0123456789abcdef";
  break;
 case 8:
  digits = "01234567";
  break;
 case 10:
  digits = "0123456789";
  break;
 case 36:
  digits = "0123456789abcdefghijklmnopqrstuvwxyz";
  break;
 default:
  return -1;
 }

 do {
  tmp_val = val;
  val /= base;
  if (base == 10)
   *--tmp_p = tmp_val - val * 10 + '0';
  else if (base == 16)
   *--tmp_p = digits[tmp_val - val * base];
  else
   *--tmp_p = tmp_val - val * base + '0';
 } while (val);

 for (q = tmp_p; q < tmp + sizeof(tmp); q++)
  *p++ = *q;

 *p = '\0';

 return p - buf;
}
