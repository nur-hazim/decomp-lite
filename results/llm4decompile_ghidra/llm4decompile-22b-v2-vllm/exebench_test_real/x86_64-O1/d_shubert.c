void __attribute__((visibility("default")))
get_fpu_control (uint32_t *fpc)
{
  fpc[0] = 0xc0400000;
  fpc[1] = 0x40400000;
}
