int FUN_00101139(char *param_1) {
  double d;
  int i;
  d = strtod(param_1, NULL);
  i = (int)round(d);
  return i;
}
