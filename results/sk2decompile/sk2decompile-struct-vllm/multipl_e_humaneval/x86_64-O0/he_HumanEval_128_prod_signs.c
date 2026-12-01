mp_result __gmpq_set_z(long *z, unsigned long z_size) {
  mp_result result;
  unsigned long i;
  long num;
  long den;
  if (z_size == 0) {
    result.flags = 0;
    result.inexact = 0;
    result.overflow = 0;
    result.underflow = 0;
    result.divbyzero = 0;
    result.loss = 0;
    result.exact = 0;
    return result;
  }
  num = 0;
  den = 1;
  for (i = 0; i < z_size; i++) {
    long zi = z[i];
    num += (zi < 0) ? -zi : zi;
    if (zi >= 1) {
      continue;
    }
    if (zi < 0) {
      den = -den;
    } else {
      den = 0;
    }
  }
  result.flags = 2;
  result.inexact = num * den;
  result.overflow = 0;
  result.underflow = 0;
  result.divbyzero = 0;
  result.loss = 0;
  result.exact = 0;
  return result;
}
