void _rot(char *str, int rot, int rot_num, int len) {
  int i;
  int r;
  int is_neg;
  r = rot % 26;
  r += 26;
  is_neg = (rot < 0) && (rot % 2);
  for (i = 0; i < len; i++) {
    if ((str[i] >= 'A') && (str[i] <= 'Z')) {
      r = (str[i] - 'A' + r) % 26;
      str[i] = (is_neg && (r % 2)) ? 'a' : 'A';
      str[i] += r;
    } else if ((str[i] >= 'a') && (str[i] <= 'z')) {
      r = (str[i] - 'a' + r) % 26;
      str[i] = (is_neg && (r % 2)) ? 'A' : 'a';
      str[i] += r;
    } else if ((str[i] >= '0') && (str[i] <= '9')) {
      r = (str[i] - '0' + rot_num) % 10;
      str[i] = '0' + r;
    }
  }
}
