int sub_10f9(int32 *a, int32 *b) {
  a->hi = (b->hi ^ (1UL << 63));
  a->lo = b->lo;
  return 1;
}
