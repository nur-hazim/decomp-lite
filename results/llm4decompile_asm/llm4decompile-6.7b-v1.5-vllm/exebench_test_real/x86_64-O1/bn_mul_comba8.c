void sub_10f9(u64 *r, u64 *a, u64 *b)
{
 u64 i;
 u64 t;

 for (i = 0; i < 16; i++) {
  t = a[i] * b[i];
  r[i] = t;
 }
}
