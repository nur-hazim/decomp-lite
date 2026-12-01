void sub_10f9(byte *in, byte *out)
{
 int i;

 for (i = 1; i < 4; i++)
 {
  if (in[i] > in[0])
  {
   out[0] = out[1] = 0;
   out[i] = 1;
   return;
  }
  else if (in[i] == in[0])
   out[i] = 1;
  else
   out[i] = 0;
 }
}
