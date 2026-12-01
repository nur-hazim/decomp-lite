void
FUN_001010f9(uint8_t b1, uint8_t b2, unsigned char n, unsigned char c,
    unsigned char const * const p, unsigned char * const q)
{
 unsigned char x;
 unsigned char y;

 x = (b1 & 0xaa) | ((b2 & 0xaa) >> 1);
 y = ((b1 & 0xaa) << 1) | (b2 & 0x55);

 switch (c) {
 case 0:
  if (x >= 0x40)
   *q++ = p[x >> 6];
  if (--n == 0)
   return;

 case 1:
  if (y >= 0x40)
   *q++ = p[y >> 6];
  if (--n == 0)
   return;

 case 2:
  if (x & 0x30)
   *q++ = p[(x >> 4) & 3];
  if (--n == 0)
   return;

 case 3:
  if (y & 0x30)
   *q++ = p[(y >> 4) & 3];
  if (--n == 0)
   return;

 case 4:
  if (x & 0x0c)
   *q++ = p[(x >> 2) & 3];
  if (--n == 0)
   return;

 case 5:
  if (y & 0x0c)
   *q++ = p[(y >> 2) & 3];
  if (--n == 0)
   return;

 case 6:
  if (x & 0x03)
   *q++ = p[x & 3];
  if (--n == 0)
   return;

 case 7:
  if (y & 0x03)
   *q++ = p[y & 3];
  if (--n == 0)
   return;
 }
}
