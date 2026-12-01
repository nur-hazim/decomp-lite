void sub_10f9(int32 arg0, char *arg1) {
  char *tmp_0;
  int32 tmp_1;

  tmp_0 = arg1;
  tmp_1 = arg0;
  if (tmp_1 < 0) {
    arg0 = -arg0;
  }
  *arg1++ = (char) (arg0 % 10) + '0';
  arg0 /= 10;
  while (arg0 > 0) {
    *arg1++ = (char) (arg0 % 10) + '0';
    arg0 /= 10;
  }
  if (tmp_1 < 0) {
    *arg1++ = '-';
  }
  *arg1 = '\0';
  return;
}
