void sub_10f9(byte *in, byte *out)
{
 int i, max;

 max = in[0];
 for (i = 1; i < 4; i++)
  if (in[i] > max)
  {
   max = in[i];
   out[0] = out[1] = out[2] = out[3] = 0;
   out[i] = 1;
  }
  else if (in[i] == max)
   out[i] = 1;
}
