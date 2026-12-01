vec2 _mm_min_pd(vec2 *a) {
  double x0 = _mm_cvtsd_f64(a[0]);
  double x1 = _mm_cvtsd_f64(a[1]);
  if (x1 < x0) {
    return a[0];
  } else if (x1 > x0) {
    return a[1];
  } else {
    vec2 zero = {0};
    return zero;
  }
}
