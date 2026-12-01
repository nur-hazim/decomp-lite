
void
count_bits(int *count, const u8 *p, int shift)
{
 int i;
 for (i = 0; i < 128; i++) {
  count[1 + ((p[0] >> shift) & 3) * 512]++;
  count[1 + ((p[1] >> shift) & 3) * 512]++;
  count[1 + ((p[2] >> shift) & 3) * 512]++;
  count[1 + ((p[3] >> shift) & 3) * 512]++;
  p += 4;
 }
}
