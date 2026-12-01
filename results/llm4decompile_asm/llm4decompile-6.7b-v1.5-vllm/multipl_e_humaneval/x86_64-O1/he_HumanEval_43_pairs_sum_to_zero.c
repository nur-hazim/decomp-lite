bool sub_10f9(byte *a, size_t len)
{
 size_t i;

 for (i = 0; i < len; i++) {
  if (a[i] + a[i - 1] == 0)
   return true;
 }
 return false;
}
