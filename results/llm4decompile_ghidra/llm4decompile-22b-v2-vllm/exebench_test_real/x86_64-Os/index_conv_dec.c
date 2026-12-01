void
FUN_001010f9(uint8_t *buf)
{
 if (buf[1] >= 0x2c && buf[1] <= 0x6b)
  buf[1] += 0x40;
 else if (buf[1] >= 0x6c && buf[1] <= 0x8f)
  buf[1] += 0x80;

 if (buf[2] >= 0x2c && buf[2] <= 0x6b)
  buf[2] += 0x40;
 else if (buf[2] >= 0x6c && buf[2] <= 0x8f)
  buf[2] += 0x80;
}
