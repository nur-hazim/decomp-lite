int _hex2int(unsigned char *hex, int len, int *ok) {
  int ret = 0;
  int val = 0;
  int valid = 1;
  int i;
  for (i = 0; i < len; i++) {
    int c = hex[i];
    if (c >= '0' && c <= '9')
      c -= '0';
    else if (c >= 'A' && c <= 'F')
      c -= 'A' - 10;
    else if (c >= 'a' && c <= 'f')
      c -= 'a' - 10;
    else {
      valid = 0;
      break;
    }
    val = val * 16 + c;
  }
  if (ok) *ok = valid;
  return val;
}
