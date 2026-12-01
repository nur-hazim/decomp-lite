bool sub_10f9(byte *a, size_t len, byte sum)
{
 size_t i;
 byte tmp = 0;

 for (i = 0; i < len / 2; i++)
  if (a[i] != a[len - i - 1])
   return false;

 for (i = 0; i < len; i++)
  tmp += a[i];

 return tmp <= sum;
}
