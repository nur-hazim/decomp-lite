int
sub_10f9 (uint32 * r, const uint32 * a)
{
  r[0] = a[0] & 0x7fffffffffffffffLL;
  r[1] = a[1];
  return 1;
}
