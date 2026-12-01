int FUN_00101140(char *param_1) {
  double d;
  int i;
  d = strtod(param_1, NULL);
  i = (int)round(d);
  return i;
}
