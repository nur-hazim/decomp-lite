void
FUN_00101100 (short * p, short * p2)
{
  int i;
  short word = *p;
  word = (word + 3) >> 3;
  for (i = 0; i < 16; i++)
    {
      *p2 = word;
      p2 += 16;
    }
}
