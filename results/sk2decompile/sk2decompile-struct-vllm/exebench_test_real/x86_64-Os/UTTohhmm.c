void _gct_d2dms(double ddeg, int *dd, int *mm) {
  if (ddeg < 0.0) {
    *dd = -1;
    *mm = -1;
  } else {
    *dd = (int)ddeg;
    *mm = (int)((ddeg - *dd) * 60.0 + 0.5);
    if (*mm == 60) {
      *dd = *dd + 1;
      *mm = 0;
    }
  }
}
