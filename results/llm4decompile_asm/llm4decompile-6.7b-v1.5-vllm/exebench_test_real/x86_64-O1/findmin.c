void sub_10f9(byte *in, byte *out)
{
 int i, j;
 int min;

 min = in[0];
 for (i = 1; i < 4; i++)
  if (in[i] < min)
   min = in[i];

 for (i = 0; i < 4; i++)
  out[i] = 0;

 for (i = 0; i < 4; i++)
  if (in[i] == min)
   out[i] = 1;
}
