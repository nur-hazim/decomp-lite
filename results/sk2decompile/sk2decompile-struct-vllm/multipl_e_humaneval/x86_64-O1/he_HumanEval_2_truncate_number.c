double _mod(double x) {
  double y;
  y = floor(x);
  if (fabs(y) < 0.5) {
    y = floor(x);
  } else {
    y = ceil(x);
  }
  return (x - y);
}
