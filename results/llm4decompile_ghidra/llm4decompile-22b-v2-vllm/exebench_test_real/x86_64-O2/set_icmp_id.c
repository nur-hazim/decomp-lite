void set_uint16 (void *addr, uint16_t val)
{
  unsigned char *a = (unsigned char *) addr;

  a[1] = val & 0xff;
  a[2] = (val & 0xff00) >> 8;
}
