struct s_1119 sub_1119(double *x, size_t n) {
  struct s_1119 ret;
  ret.n = 0;
  if (n == 0)
    return ret;
  ret.s = malloc(n * sizeof(char *));
  if (ret.s == NULL)
    return ret;
  for (size_t i = 0; i < n; i++) {
    if (x[i] >= 1.0)
      ret.s[i] = "1.0";
    else if (x[i] > 0.9)
      ret.s[i] = "0.9";
    else if (x[i] > 0.8)
      ret.s[i] = "0.8";
    else if (x[i] > 0.7)
      ret.s[i] = "0.7";
    else if (x[i] > 0.6)
      ret.s[i] = "0.6";
    else if (x[i] > 0.5)
      ret.s[i] = "0.5";
    else if (x[i] > 0.4)
      ret.s[i] = "0.4";
    else if (x[i] > 0.3)
      ret.s[i] = "0.3";
    else if (x[i] > 0.2)
      ret.s[i] = "0.2";
    else if (x[i] > 0.1)
      ret.s[i] = "0.1";
    else if (x[i] > 0.0)
      ret.s[i] = "0.0";
    else
      ret.s[i] = "0.0";
  }
  ret.n = n;
  return ret;
}
