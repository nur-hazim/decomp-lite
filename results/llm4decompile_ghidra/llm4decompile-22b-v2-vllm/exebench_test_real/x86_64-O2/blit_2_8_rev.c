void
FUN_00101100(uint8_t b1, uint8_t b2, unsigned char n, unsigned char c,
    unsigned char *src, unsigned char *dest)
{
 unsigned char v1, v2;

 v1 = (b1 & 0xaa) | ((b2 & 0xaa) >> 1);
 v2 = ((b1 & 0xaa) << 1) | (b2 & 0x55);

 switch (c) {
 case 0:
  if ((v2 & 0x03) != 0)
   *dest++ = src[v2 & 0x03];
  if (--n == 0)
   return;
 case 1:
  if ((v1 & 0x03) != 0)
   *dest++ = src[v1 & 0x03];
  if (--n == 0)
   return;
 case 2:
  if ((v2 & 0x0c) != 0)
   *dest++ = src[(v2 & 0x0c) >> 2];
  if (--n == 0)
   return;
 case 3:
  if ((v1 & 0x0c) != 0)
   *dest++ = src[(v1 & 0x0c) >> 2];
  if (--n == 0)
   return;
 case 4:
  if ((v2 & 0x30) != 0)
   *dest++ = src[(v2 & 0x30) >> 4];
  if (--n == 0)
   return;
 case 5:
  if ((v1 & 0x30) != 0)
   *dest++ = src[(v1 & 0x30) >> 4];
  if (--n == 0)
   return;
 case 6:
  if (v2 >= 0x40)
   *dest++ = src[v2 >> 6];
  if (--n == 0)
   return;
 case 7:
  if (v1 >= 0x40)
   *dest++ = src[v1 >> 6];
 }
}
