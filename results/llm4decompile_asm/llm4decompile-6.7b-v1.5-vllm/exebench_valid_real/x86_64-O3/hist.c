void
count_bits(int *count, const u8 *p, int shift)
{
 int i;

 for (i = 0; i < 512; i++) {
  count[1 + (((p[0] >> shift) & 3) << 9) + i]++;
  count[1 + (((p[1] >> shift) & 3) << 9) + i]++;
  count[1 + (((p[2] >> shift) & 3) << 9) + i]++;
  count[1 + (((p[3] >> shift) & 3) << 9) + i]++;
  p += 4;
 }
}
