int
sub_10f9 (unsigned long *a, unsigned long *b)
{
  a[0] = (b[0] ^ 0x8000000000000000UL);
  a[1] = b[1];
  return 1;
}
