void
FUN_001010f9 (unsigned char b1,
       unsigned char b2,
       unsigned char n,
       unsigned char c,
       unsigned char *pal,
       unsigned char *dest)
{
  unsigned char t1, t2;

  t1 = (b1 & 0xaa) | ((b2 & 0x55) >> 1);
  t2 = ((b1 & 0xaa) >> 1) | (b2 & 0x55);

  switch (c)
    {
    case 0:
      if (t1 >= 64)
 *dest = pal[t1 >> 6];
      if (--n == 0)
 return;
      dest++;

    case 1:
      if (t2 >= 64)
 *dest = pal[t2 >> 6];
      if (--n == 0)
 return;
      dest++;

    case 2:
      if (t1 & 0x30)
 *dest = pal[(t1 & 0x30) >> 4];
      if (--n == 0)
 return;
      dest++;

    case 3:
      if (t2 & 0x30)
 *dest = pal[(t2 & 0x30) >> 4];
      if (--n == 0)
 return;
      dest++;

    case 4:
      if (t1 & 0x0c)
 *dest = pal[(t1 & 0x0c) >> 2];
      if (--n == 0)
 return;
      dest++;

    case 5:
      if (t2 & 0x0c)
 *dest = pal[(t2 & 0x0c) >> 2];
      if (--n == 0)
 return;
      dest++;

    case 6:
      if (t1 & 0x03)
 *dest = pal[t1 & 0x03];
      if (--n == 0)
 return;
      dest++;

    case 7:
      if (t2 & 0x03)
 *dest = pal[t2 & 0x03];
      if (--n == 0)
 return;
      dest++;
    }
}
