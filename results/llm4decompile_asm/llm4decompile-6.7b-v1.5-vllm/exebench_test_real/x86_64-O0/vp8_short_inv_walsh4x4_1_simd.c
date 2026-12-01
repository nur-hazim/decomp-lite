void sub_10f9(word *a0, word *a1)
{
 int i;
 word a2 = (*a0 + 3) >> 3;

 for (i = 0; i < 16; i++)
  a1[i << 1] = a2;
}
