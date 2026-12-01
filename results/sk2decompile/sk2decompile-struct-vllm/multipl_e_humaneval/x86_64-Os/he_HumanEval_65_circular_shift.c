char *_long_to_string(long n, long rotate) {
  char buf[32];
  char *buf2;
  char *buf3;
  int len;
  int i;
  int half;
  char tmp;
  if (n == 0) {
    buf[0] = '0';
    len = 1;
  } else {
    if (n < 0) n = -n;
    len = 0;
    do {
      buf[len] = n % 10 + '0';
      n /= 10;
      len++;
    } while (n > 0);
    half = len / 2;
    for (i = 0; i < half; i++) {
      tmp = buf[i];
      buf[i] = buf[len - 1 - i];
      buf[len - 1 - i] = tmp;
    }
  }
  buf2 = malloc(len + 1);
  for (i = 0; i < len; i++) buf2[i] = buf[i];
  buf2[len] = 0;
  buf3 = malloc(len + 1);
  if (rotate >= len) {
    rotate %= len;
    for (i = 0; i < rotate; i++) buf3[i] = buf2[len - 1 - i];
    for (i = 0; i < len - rotate; i++) buf3[rotate + i] = buf2[i];
  } else {
    for (i = 0; i < len; i++) buf3[i] = buf2[len - 1 - i];
  }
  buf3[len] = 0;
  free(buf2);
  return buf3;
}
