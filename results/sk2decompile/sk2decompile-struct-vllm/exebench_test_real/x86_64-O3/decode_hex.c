int _hex_to_int(const unsigned char *hex, int len, int *ok) {
  int val = 0;
  int ok_val = 1;
  int i;
  for (i = 0; i < len; i++) {
    int c = hex[i];
    if (c >= '0' && c <= '9') {
      c -= '0';
    } else if (c >= 'A' && c <= 'F') {
      c -= 'A' - 10;
    } else if (c >= 'a' && c <= 'f') {
      c -= 'a' - 10;
    } else {
      ok_val = 0;
      break;
    }
    val = (val << 4) + c;
  }
  if (ok) {
    *ok = ok_val;
  }
  return val;
}
