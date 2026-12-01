void _unshiftjis(unsigned char *c1, unsigned char *c2) {
  int c2_lt_0x9f = (*c2 < 0x9f);
  int c1_ge_0xa0 = (*c1 >= 0xa0);
  int c1_offset = c1_ge_0xa0 * 0xb0 + 0x70;
  int c2_offset = c2_lt_0x9f * 0x7f + 0x20;
  *c1 = (*c1 & 0xff) - c1_offset;
  *c1 = *c1 * 2 - c2_lt_0x9f;
  *c2 = *c2 - c2_offset;
}
