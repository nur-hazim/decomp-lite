void sub_10f9(short *a0, short *a1)
{
 short i;

 for (i = 0; i < 32; i++)
  a1[i] = (a0[i] + 3) >> 3;
}
