void
FUN_001010f9 (unsigned char b1, unsigned char b2, unsigned char len, unsigned char off,
       unsigned char *map, unsigned char *buf)
{
  unsigned char t1, t2;

  t1 = (b1 & 0x55) | ((b2 & 0x55) >> 1);
  t2 = ((b1 & 0x55) << 1) | (b2 & 0x55);

  switch (off)
    {
    case 0:
      if (t2 & 3)
 *buf++ = map[t2 & 3];
      if (--len == 0)
 return;

    case 1:
      if (t1 & 3)
 *buf++ = map[t1 & 3];
      if (--len == 0)
 return;

    case 2:
      if (t2 & 12)
 *buf++ = map[(t2 >> 2) & 3];
      if (--len == 0)
 return;

    case 3:
      if (t1 & 12)
 *buf++ = map[(t1 >> 2) & 3];
      if (--len == 0)
 return;

    case 4:
      if (t2 & 48)
 *buf++ = map[(t2 >> 4) & 3];
      if (--len == 0)
 return;

    case 5:
      if (t1 & 48)
 *buf++ = map[(t1 >> 4) & 3];
      if (--len == 0)
 return;

    case 6:
      if (t2 & 192)
 *buf++ = map[(t2 >> 6) & 3];
      if (--len == 0)
 return;

    case 7:
      if (t1 & 192)
 *buf++ = map[(t1 >> 6) & 3];
    }
}
