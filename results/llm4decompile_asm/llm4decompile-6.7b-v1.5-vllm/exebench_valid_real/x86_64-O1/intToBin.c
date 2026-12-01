void sub_112e(u8 in, u8 *out)
{
  u8 i;
  for (i = 0; i < 8; i++) {
    out[i] = (in & 0x80) ? 1 : 0;
    in <<= 1;
  }
}
