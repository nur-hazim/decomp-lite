void sub_10f9(unsigned char x, unsigned char y, unsigned char len, unsigned char mode, unsigned char *src, unsigned char *dst)
{
 unsigned char x_mask = (y & 0x55) | (x & ~0x55);
 unsigned char y_mask = (y & 0x55) | (x << 1 & ~0x55);

 switch (mode)
 {
  case 0:
   break;
  case 1:
   break;
  case 2:
   break;
  case 3:
   break;
  case 4:
   break;
  case 5:
   break;
  case 6:
   break;
  case 7:
   break;
  default:
   break;
 }

 while (len)
 {
  if (x_mask & 0x03)
  {
   *dst = src[x_mask & 0x03];
   dst++;
   len--;
  }

  if (len == 0)
   break;

  if (y_mask & 0x03)
  {
   *dst = src[y_mask & 0x03];
   dst++;
   len--;
  }

  if (len == 0)
   break;

  if (y_mask & 0x0C)
  {
   *dst = src[(y_mask & 0x0C) >> 2];
   dst++;
   len--;
  }

  if (len == 0)
   break;

  if (x_mask & 0x0C)
  {
   *dst = src[(x_mask & 0x0C) >> 2];
   dst++;
   len--;
  }

  if (len == 0)
   break;

  if (y_mask & 0x30)
  {
   *dst = src[(y_mask & 0x30) >> 4];
   dst++;
   len--;
  }

  if (len == 0)
   break;

  if (x_mask & 0x30)
  {
   *dst = src[(x_mask & 0x30) >> 4];
   dst++;
   len--;
  }

  if (len == 0)
   break;

  if (y_mask & 0xC0)
  {
   *dst = src[(y_mask & 0xC0) >> 6];
   dst++;
   len--;
  }

  if (len == 0)
   break;

  if (x_mask & 0xC0)
  {
   *dst = src[(x_mask & 0xC0) >> 6];
   dst++;
   len--;
  }
 }
}
