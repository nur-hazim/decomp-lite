int sub_10f9(byte *src, byte val, long size)
{
 long i;

 for (i = 0; i < size; i++)
  if (src[i] < val)
   src[i] = val;

 return 0;
}
