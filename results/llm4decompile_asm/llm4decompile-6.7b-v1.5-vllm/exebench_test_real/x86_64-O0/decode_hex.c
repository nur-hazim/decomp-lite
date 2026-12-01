int sub_116e(char *s, int len, int *err)
{
 int i, c, ret = 1, val = 0;

 for (i = 0; i < len; i++) {
  c = s[i];
  if (c >= '0' && c <= '9')
   c -= '0';
  else {
   c &= ~0x11;
   if (c < 'A' || c > 'F') {
    ret = 0;
    break;
   }
   c -= 'A' - 10;
  }
  val = (val << 4) + c;
 }
 if (err)
  *err = ret;
 return val;
}
