double fmod(double x) {
  double y;
  y = floor(x);
  y = x - y;
  return y;
}
