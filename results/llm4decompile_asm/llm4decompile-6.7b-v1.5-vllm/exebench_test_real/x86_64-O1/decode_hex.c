void sub_112e(char *src, int len, int *err)
{
 int i;
 int val;
 int c;

 val = 0;
 for (i = 0; i < len; i++) {
  c = src[i];
  if (c >= '0' && c <= '9')
   c -= '0';
  else if (c >= 'A' && c <= 'F')
   c -= 'A' - 10;
  else {
   *err = 0;
   return;
  }
  val = val * 16 + c;
 }
 *err = 1;
 if (err)
  *err = val;
}
