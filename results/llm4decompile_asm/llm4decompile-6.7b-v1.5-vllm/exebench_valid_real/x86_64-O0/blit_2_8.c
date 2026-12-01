void sub_10f9(unsigned char b0, unsigned char b1, unsigned char c, unsigned char d, unsigned char *buf, unsigned char *out)
{
 unsigned char b2, b3;

 b2 = (b1 & 0x55) | (b0 & ~0x55);
 b3 = (b1 & 0x55) | (b0 << 1 & ~0x55);

 switch (d)
 {
  case 0:
   break;
  case 1:
   if (b2 & 0xC0)
   {
    *out = buf[b2 >> 6 & 3];
    out++;
    c--;
   }
   if (c == 0)
    break;
   if (b3 & 0xC0)
   {
    *out = buf[b3 >> 6 & 3];
    out++;
    c--;
   }
   if (c == 0)
    break;
  case 2:
   if (b2 & 0x30)
   {
    *out = buf[b2 >> 4 & 3];
    out++;
    c--;
   }
   if (c == 0)
    break;
   if (b3 & 0x30)
   {
    *out = buf[b3 >> 4 & 3];
    out++;
    c--;
   }
   if (c == 0)
    break;
  case 3:
   if (b2 & 0x0C)
   {
    *out = buf[b2 >> 2 & 3];
    out++;
    c--;
   }
   if (c == 0)
    break;
   if (b3 & 0x0C)
   {
    *out = buf[b3 >> 2 & 3];
    out++;
    c--;
   }
   if (c == 0)
    break;
  case 4:
   if (b2 & 0x03)
   {
    *out = buf[b2 & 3];
    out++;
    c--;
   }
   if (c == 0)
    break;
  case 5:
   if (b3 & 0x03)
   {
    *out = buf[b3 & 3];
    out++;
    c--;
   }
   if (c == 0)
    break;
  case 6:
   break;
  case 7:
   break;
 }
}
