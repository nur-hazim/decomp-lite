void _rot(char *str, int rot, int rot_num, int len) {
  int i;
  int c;
  rot %= 26;
  for (i = 0; i < len; i++) {
    c = str[i];
    if (c >= 'A' && c <= 'Z') {
      c -= 'A';
      c += rot;
      c %= 26;
      if (c < 0) c += 26;
      c += 'A';
      str[i] = c;
    } else if (c >= 'a' && c <= 'z') {
      c -= 'a';
      c += rot;
      c %= 26;
      if (c < 0) c += 26;
      c += 'a';
      str[i] = c;
    } else if (c >= '0' && c <= '9') {
      c -= '0';
      c += rot_num % 10;
      c %= 10;
      c += '0';
      str[i] = c;
    }
  }
}
