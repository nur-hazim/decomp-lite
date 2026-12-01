 void
pcm8_to_pcm16(
 short *src,
 short *dest,
 long count,
 long scaler)
{
 long l;

 for (l = 0; l < count; l++)
 {
  long s = *src++;
  long d = *dest;
  s *= scaler;
  d += s / 65536;
  if (d < -32768)
   d = -32768;
  else if (d > 32767)
   d = 32767;
  *dest++ = (short)d;
 }
}
