int sub_10f9(byte *buf, size_t len)
{
 size_t i;

 for (i = 1; i < len; i++)
  if (buf[i - 1] > buf[i] || (i < len && buf[i - 1] == buf[i]))
   return 0;
 return 1;
}
