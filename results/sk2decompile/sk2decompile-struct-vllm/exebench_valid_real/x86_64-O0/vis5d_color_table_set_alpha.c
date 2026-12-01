int _c_f_s_f(float f, float *s) {
  s[3] = f;
  if (f < 0) {
    s[4] = 0;
    s[5] = 1;
    if (f == -1) {
      s[1] = 0;
      s[3] = 1;
    } else {
      s[1] = 0.5;
    }
  } else {
    s[4] = f;
    s[5] = f;
    s[3] = f;
  }
  return 0;
}
