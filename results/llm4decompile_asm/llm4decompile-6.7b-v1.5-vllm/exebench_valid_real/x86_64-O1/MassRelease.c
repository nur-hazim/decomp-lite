void sub_10f9(double *a, double *b, double *c, double *d) {
  double e;
  if (*a > 0.0) {
    if (*b >= *a * 0.001) {
      e = *a * 0.001;
      *d += e;
      *a -= e;
      *b -= e;
      if (*a < 0.001) {
        e = *a;
        *d += e;
        *a -= e;
        *b = 0.0;
      } else {
        e = *a * 0.001;
        if (e > *a - 0.001)
          e = *a - 0.001;
        *d += e;
        *a -= e;
      }
    } else {
      e = *b;
      if (e > *a)
        e = *a;
      *d += e;
      *a -= e;
    }
  }
  sub_10f9(a, b, c, d);
}
