uchar sub_116e(uchar *buf, uchar *str, int len) {
  int i, j, k;
  for (i = 0; i < 4; i++)
    buf[i] = -1;
  i = 4;
  j = -1;
  for (k = 0; k < 4; k++) {
    j++;
    if (j >= len) {
      j = len;
      buf[i] = -1;
      i++;
    } else if (str[j] != ' ') {
      buf[i] = str[j];
      i++;
    }
  }
  return j;
}
