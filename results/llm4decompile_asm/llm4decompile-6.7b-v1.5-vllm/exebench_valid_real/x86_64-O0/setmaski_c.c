void sub_116e(byte *ret, byte *reg)
{
 int i, j, k;

 k = 31;
 for (i = 0, j = 1; i < k; i++, j <<= 1)
  if (reg[i])
   j |= ret[0];
}
