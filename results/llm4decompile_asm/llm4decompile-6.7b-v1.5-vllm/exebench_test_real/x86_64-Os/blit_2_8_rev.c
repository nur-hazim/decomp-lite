void sub_10f9(unsigned char x, unsigned char y, unsigned char len, unsigned char mode, unsigned char *table, unsigned char *dst)
{
 unsigned char i;
 unsigned char x1, y1;

 x1 = x & 0x55;
 y1 = y & 0x55;
 x = (x & 0xAA) | (x1 << 1);
 y = (y & 0xAA) | (y1 << 1);

 for (i = 0; i < len; i++) {
  if (mode == 0) {
   if (x1 & 0x03)
    *dst = table[x1 & 0x03];
   else
    *dst = 0;
   dst++;
  }
  if (mode == 1) {
   if (x1 & 0x03)
    *dst = table[x1 & 0x03];
   else
    *dst = 0;
   dst++;
  }
  if (mode == 2) {
   if (x1 & 0x0C)
    *dst = table[(x1 & 0x0C) >> 2];
   else
    *dst = 0;
   dst++;
  }
  if (mode == 3) {
   if (x1 & 0x0C)
    *dst = table[(x1 & 0x0C) >> 2];
   else
    *dst = 0;
   dst++;
  }
  if (mode == 4) {
   if (x1 & 0x30)
    *dst = table[(x1 & 0x30) >> 4];
   else
    *dst = 0;
   dst++;
  }
  if (mode == 5) {
   if (x1 & 0x30)
    *dst = table[(x1 & 0x30) >> 4];
   else
    *dst = 0;
   dst++;
  }
  if (mode == 6) {
   if (x1 & 0xC0)
    *dst = table[(x1 & 0xC0) >> 6];
   else
    *dst = 0;
   dst++;
  }
  if (mode == 7) {
   if (x1 & 0xC0)
    *dst = table[(x1 & 0xC0) >> 6];
   else
    *dst = 0;
   dst++;
  }
  x1 = x & 0x55;
  y1 = y & 0x55;
  x = (x & 0xAA) | (x1 << 1);
  y = (y & 0xAA) | (y1 << 1);
 }
}
