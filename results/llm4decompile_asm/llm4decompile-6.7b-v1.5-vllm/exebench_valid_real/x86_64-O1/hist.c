void sub_10f9(u16 *hist, u8 *buf, u32 shift)
{
  u32 i, j;
  u32 idx;

  for (i = 0; i < 512; i++)
  {
    idx = (buf[i*4] >> shift) & 0x3;
    idx = (idx << 9) + i + 1;
    for (j = 0; j < 4; j++)
      hist[idx++]++;
  }
}
