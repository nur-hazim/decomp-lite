void sub_116e(u8 byte, u8 *buf)
{
  u8 mask;
  int i;

  mask = 0x80;
  for (i = 0; i < 8; i++)
  {
    buf[i] = (byte & mask) != 0;
    byte <<= 1;
  }
}
