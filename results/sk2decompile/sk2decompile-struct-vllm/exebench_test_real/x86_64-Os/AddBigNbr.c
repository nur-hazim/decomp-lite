void __mpn_add_1(int *sptr, int *tptr, int *dptr) {
  int cy;
  cy = sptr[0] + tptr[0];
  dptr[0] = cy & 0x7fffffff;
  cy >>= 31;
  dptr[1] = (sptr[1] + tptr[1] - cy) & 0x7fffffff;
}
