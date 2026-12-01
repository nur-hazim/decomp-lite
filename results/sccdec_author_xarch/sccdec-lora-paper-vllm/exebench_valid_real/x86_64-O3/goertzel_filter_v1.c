 void
s16_to_s16_16_1(short *samples, short scale, short shift, int count)
{
 short *ptr = samples;
 short *end = ptr + count;

 while (ptr < end)
 {
  *(ptr + 1) = ((((samples[1] >> 7) - samples[2]) + ((samples[1] * scale) >> 14)) & 0xffff) | ((samples[1] << 16) & 0xffff00000);
  ptr += 2;
 }
}
