void sub_112e(byte *a0, char *a1, int a2)
{
 int i, j;

 a0[0] = -1;
 a0[1] = -1;
 a0[2] = -1;
 a0[3] = -1;

 for (i = 0, j = 4; i < 4; i++)
 {
  if (a2 <= j)
  {
   a0[j] = -1;
   j++;
  }
  else if (a1[j] != ' ')
  {
   a0[j] = a1[j];
   j++;
  }
 }
}
