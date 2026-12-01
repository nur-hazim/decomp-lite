void
FUN_00101100(uint8_t b1, uint8_t b2, unsigned char n, unsigned char start,
    const unsigned char *pal, unsigned char *out)
{
 unsigned char bits1 = (b1 & 0xaa) | ((b2 & 0xaa) >> 1);
 unsigned char bits2 = ((b1 & 0xaa) << 1) | (b2 & 0x55);

 switch (start) {
 case 0:
  if (bits1 >= 64)
   *out++ = pal[bits1 >> 6];
  if (!--n)
   return;
 case 1:
  if (bits2 >= 64)
   *out++ = pal[bits2 >> 6];
  if (!--n)
   return;
 case 2:
  if (bits1 & 0x30)
   *out++ = pal[(bits1 & 0x30) >> 4];
  if (!--n)
   return;
 case 3:
  if (bits2 & 0x30)
   *out++ = pal[(bits2 & 0x30) >> 4];
  if (!--n)
   return;
 case 4:
  if (bits1 & 0x0c)
   *out++ = pal[(bits1 & 0x0c) >> 2];
  if (!--n)
   return;
 case 5:
  if (bits2 & 0x0c)
   *out++ = pal[(bits2 & 0x0c) >> 2];
  if (!--n)
   return;
 case 6:
  if (bits1 & 0x03)
   *out++ = pal[bits1 & 0x03];
  if (!--n)
   return;
 case 7:
  if (bits2 & 0x03)
   *out++ = pal[bits2 & 0x03];
 }
}
