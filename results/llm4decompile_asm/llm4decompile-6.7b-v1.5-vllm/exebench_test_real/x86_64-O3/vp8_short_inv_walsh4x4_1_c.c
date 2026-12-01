void
s3_dither_16(short *in, short *out)
{
   short i;
   short dither;

   dither = *in;

   for (i = 0; i < 16; i++)
      out[i] = (dither + 3) >> 3;
}
