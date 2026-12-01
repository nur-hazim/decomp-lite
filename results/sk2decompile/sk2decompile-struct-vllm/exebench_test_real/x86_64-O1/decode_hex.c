int _hex_to_int(const unsigned char *hex, int len, int *valid) {
  int val = 0;
  int valid_flag = 1;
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
      valid_flag = 0;
    }
    val = (val << 4) + c;
  }
  if (valid) {
    *valid = valid_flag;
  }
  return val;
}
