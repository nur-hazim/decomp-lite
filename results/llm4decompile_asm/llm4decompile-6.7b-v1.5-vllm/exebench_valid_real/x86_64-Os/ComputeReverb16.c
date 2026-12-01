void sub_10f9(short *x, short *y, long int length, long int a)
{
 long int i;
 long int tmp;

 for (i = 0; i < length - i; i++)
 {
  tmp = (long int)x[i] * a / 100 + y[i];
  if (tmp > 32767)
   tmp = 32767;
  if (tmp < -32767)
   tmp = -32767;
  y[i] = (short)tmp;
 }
}
