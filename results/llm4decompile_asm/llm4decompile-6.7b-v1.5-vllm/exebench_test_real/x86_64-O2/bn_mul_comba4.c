void
mul_by_256(u8 *d, const u8 *a)
{
 u8 c = 0;
 int i;

 for (i = 0; i < 8; i++) {
  d[i] = a[i] * 256 + c;
  c = (a[i] != 0) + d[i] < a[i];
 }
}
