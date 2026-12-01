void sub_10f9(u64 *r, u64 *a, u64 *b)
{
 u64 i;
 u64 c = 0;

 for (i = 0; i < 16; i++) {
  r[i] = a[i] + c;
  c = r[i] < c;
  r[i] -= b[i];
  c += r[i] > a[i];
 }
}
