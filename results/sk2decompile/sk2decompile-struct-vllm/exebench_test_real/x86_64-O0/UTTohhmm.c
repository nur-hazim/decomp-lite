void _dms(double d, int *deg, int *min) {
  if (d < 0.0) {
    *deg = -1;
    *min = -1;
  } else {
    *deg = (int)d;
    *min = (int)((d - *deg) * 60.0);
    if (*min == 60) {
      *deg = *deg + 1;
      *min = 0;
    }
  }
}
