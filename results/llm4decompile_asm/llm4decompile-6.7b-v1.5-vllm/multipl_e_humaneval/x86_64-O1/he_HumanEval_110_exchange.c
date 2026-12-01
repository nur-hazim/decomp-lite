char *sub_10f9(byte *b1, size_t l1, byte *b2, size_t l2)
{
 size_t i, c1 = 0, c2 = 0;
 for(i = 0; i < l1; i++)
  if(b1[i] & 1)
   c1++;
 for(i = 0; i < l2; i++)
  if(!(b2[i] & 1))
   c2++;
 if(c1 > c2)
  return "1";
 else if(c1 < c2)
  return "2";
 else
  return "0";
}
