void sub_112c(char *buf, int *len)
{
 if ((buf[--(*len)] & 0xc0) != 0x80)
  return;
 if ((buf[--(*len)] & 0xc0) != 0x80)
  return;
 if ((buf[--(*len)] & 0xc0) != 0x80)
  return;
 if ((buf[--(*len)] & 0xc0) != 0x80)
  return;
}
