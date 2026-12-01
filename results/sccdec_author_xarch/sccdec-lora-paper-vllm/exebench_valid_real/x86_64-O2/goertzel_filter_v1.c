 void
s16_to_s16_16_1(short *samples, short scale, int count)
{
 short *src = samples;
 short *src_end = samples + count;
 short *dst = samples + 1;

 while (src < src_end)
 {
  *dst = (((*dst << 16) | ((*src >> 7) - *(src + 1))) + ((*dst * scale) >> 14)) & 0xffff;
  src += 2;
  dst += 2;
 }
}
