void sub_10f9(int32 arg0, int32 *arg1, int32 *arg2) {
  *arg1 = -1;
  *arg2 = 10;
  while (arg0) {
    if (arg0 % 10 > *arg1) {
      *arg1 = arg0 % 10;
    }
    if (arg0 % 10 < *arg2) {
      *arg2 = arg0 % 10;
    }
    arg0 /= 10;
  }
}
