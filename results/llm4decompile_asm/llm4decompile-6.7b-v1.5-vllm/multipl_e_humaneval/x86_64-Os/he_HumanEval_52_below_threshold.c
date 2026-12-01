bool sub_10f9(byte *a, size_t len, byte b)
{
 size_t i;

 for (i = 0; i < len; i++)
  if (a[i] >= b)
   return false;
 return true;
}
