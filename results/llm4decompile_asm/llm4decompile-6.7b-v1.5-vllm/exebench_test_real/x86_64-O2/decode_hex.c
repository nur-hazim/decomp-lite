int sub_1160(char *src, int len, int *err)
{
 int i, ret = 0;

 for (i = 0; i < len; i++) {
  if (src[i] >= '0' && src[i] <= '9')
   ret = ret * 16 + (src[i] - '0');
  else if (src[i] >= 'A' && src[i] <= 'F')
   ret = ret * 16 + (src[i] - 'A' + 10);
  else if (src[i] >= 'a' && src[i] <= 'f')
   ret = ret * 16 + (src[i] - 'a' + 10);
  else {
   if (err)
    *err = 1;
   return 0;
  }
 }

 return ret;
}
