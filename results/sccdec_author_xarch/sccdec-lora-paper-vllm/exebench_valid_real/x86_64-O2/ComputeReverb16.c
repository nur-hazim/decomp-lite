 void
pcm8_to_pcm16(
 short *src,
 short *dest,
 long count,
 long scaler)
{
 long l;

 for (l = count; l > 0; l--)
 {
  long s = *src++;
  long d = s * scaler;
  d = (d + (d >> 6)) / 10;
  d += *dest++;
  if (d < -32767)
   d = -32767;
  else if (d > 32767)
   d = 32767;
  *dest = (short)d;
 }
}
