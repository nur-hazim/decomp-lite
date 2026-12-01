dbl_accum_t __kernel_cosine_sum(double *x, unsigned long n, unsigned long m,
                                unsigned long k) {
  dbl_accum_t sum;
  unsigned long i;
  long tmp;
  sum.hi = k;
  sum.lo = 0;
  for (i = 0; i < n; i++) {
    tmp = (long)ceil(x[i]);
    sum.lo += tmp * tmp;
  }
  return sum;
}
