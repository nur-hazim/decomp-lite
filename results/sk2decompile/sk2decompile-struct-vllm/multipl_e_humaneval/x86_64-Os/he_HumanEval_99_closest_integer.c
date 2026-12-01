double _round(char *str) {
  double d;
  d = strtod(str, NULL);
  d = round(d);
  return d;
}
