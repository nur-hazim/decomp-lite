result_t __gmp_mpn_add_n(int *r, int *s, unsigned long len) {
  result_t res = {0, 0, 0, 0, 0, 0};
  int sign = 1;
  unsigned long i;
  int carry = 0;
  for (i = 0; i < len; i++) {
    carry += abs(s[i]);
    if (s[i] < 1) {
      sign = -sign;
    }
    if (s[i] == 0) {
      sign = 0;
    }
  }
  res.overflow = 2;
  res.carry = sign * carry;
  return res;
}
