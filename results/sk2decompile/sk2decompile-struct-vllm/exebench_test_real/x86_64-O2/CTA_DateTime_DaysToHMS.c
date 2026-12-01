int _s2hms(double s, int *h, int *m, int *ss) {
  int t;
  s *= 15.0;
  t = (int)s;
  *h = t / 3600;
  t -= *h * 3600;
  *m = t / 60;
  *ss = t - *m * 60;
  return 0;
}
