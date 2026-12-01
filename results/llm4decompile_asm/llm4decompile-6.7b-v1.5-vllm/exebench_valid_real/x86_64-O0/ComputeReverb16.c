void sub_10f9(short *coeffs, short *pcm, long size, long gain)
{
 long tmp;
 long max = 32767;
 long min = -32767;

 while (size-- > 0) {
  tmp = *pcm + (*coeffs++ * gain / 100);
  if (tmp > max)
   tmp = max;
  else if (tmp < min)
   tmp = min;
  *pcm++ = (short)tmp;
 }
}
