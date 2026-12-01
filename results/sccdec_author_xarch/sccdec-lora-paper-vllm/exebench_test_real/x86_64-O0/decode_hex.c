uchar sub_116e(char *src, int src_len, int *err) {
  int i;
  uchar c;
  uchar ret = 1;
  uchar val = 0;
  for (i = 0; i < src_len; i++) {
    c = src[i];
    if (c >= '0' && c <= '9') {
      c -= '0';
    } else {
      c &= 0xFB;
      if (c < 'A' || c > 'F') {
        ret = 0;
        break;
      }
      c -= 'A' - 10;
    }
    val = (val << 4) + c;
  }
  if (err) {
    *err = ret;
  }
  return val;
}
