void sub_112e(byte *ret, byte *data)
{
 int i;
 byte tmp = 0;
 byte mask = 1;

 for (i = 0; i < 31; i++)
 {
  if (data[i])
  {
   tmp |= mask;
  }
  mask <<= 1;
 }

 *ret = tmp;
}
