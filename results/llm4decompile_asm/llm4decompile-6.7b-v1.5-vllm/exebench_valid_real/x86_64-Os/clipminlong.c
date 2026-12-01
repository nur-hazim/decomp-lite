int sub_10f9(byte *b, byte c, longint l)
{
 longint i;

 for (i = 0; i < l; i++)
 {
  if (b[i] < c)
  {
   b[i] = c;
  }
  else
  {
   return 0;
  }
 }

 return 1;
}
