int _s2hms(double s, int *h, int *m, int *ss) {
  int t;
  t = (int)(s * 3600.0);
  *h = t / 3600;
  t -= *h * 3600;
  *m = t / 60;
  *ss = t - *m * 60;
  return 0;
}
