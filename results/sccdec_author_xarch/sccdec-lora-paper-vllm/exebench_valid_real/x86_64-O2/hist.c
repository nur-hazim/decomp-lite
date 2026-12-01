 void
count_bits(int *count, const u8 *p, int shift)
{
 int i, j;

 for (i = 0; i < 512; i++) {
  for (j = 0; j < 4; j++) {
   count[(((p[j] >> shift) & 3) << 9) + i + 1]++;
  }
 }
}
