int _glp_bfd_merge_sums(int na, double *sa, int nb, double *sb, double *sc) {
  int ia, ib, ic, i;
  double a, b, max, min, delta, sum;
  int count;
  ia = 0;
  ib = 0;
  ic = 0;
  a = sa[0];
  b = sb[0];
  if (a < b) {
    max = b;
    min = a;
    ia = 1;
  } else {
    max = a;
    min = b;
    ib = 1;
  }
  delta = max - min;
  sum = min;
  count = 0;
  for (i = 2; i < na + nb; i++) {
    if (ia < na && (ib >= nb || sa[ia] < sb[ib])) {
      sum += sa[ia];
      count++;
      ia++;
    } else {
      sum += sb[ib];
      count++;
      ib++;
    }
    delta -= sum - min;
    min = sum;
    if (delta != 0.0) {
      sc[ic] = delta;
      ic++;
    }
  }
  if (delta != 0.0) {
    sc[ic] = delta;
    ic++;
  }
  if (sum != 0.0 || ic == 0) {
    sc[ic] = sum;
    ic++;
  }
  return ic;
}
