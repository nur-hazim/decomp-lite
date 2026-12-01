int sub_11a0(char *dst, unsigned int src, int len)
{
 char hex[] = "0123456789ABCDEF";
 char hex2[] = "0123456789abcdef";
 char hex3[] = "0123456789";
 char buf[128];
 char *p;

 len -= sizeof(buf);

 switch (len) {
 case 0:
  return -1;
 case 1:
  p = buf + sizeof(buf) - 1;
  do {
   *p-- = hex[src % 16];
   src /= 16;
  } while (src);
  break;
 case 2:
  p = buf + sizeof(buf) - 1;
  do {
   *p-- = hex2[src % 16];
   src /= 16;
  } while (src);
  break;
 case 3:
  p = buf + sizeof(buf) - 1;
  do {
   *p-- = hex3[src % 16];
   src /= 16;
  } while (src);
  break;
 case 4:
  p = buf + sizeof(buf) - 1;
  do {
   *p-- = src % 10 + '0';
   src /= 10;
  } while (src);
  break;
 default:
  return -1;
 }

 p++;
 len = buf + sizeof(buf) - p;
 p = memcpy(p, buf + sizeof(buf) - len, len);
 *p = 0;

 return strlcpy(dst, p, len);
}
