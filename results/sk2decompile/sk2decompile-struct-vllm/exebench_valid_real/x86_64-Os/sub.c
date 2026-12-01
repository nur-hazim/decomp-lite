void _rot(char *str, int rot, int rot_num, int len) {
  int i;
  int c;
  int carry;
  int upper;
  upper = rot < 0;
  rot = abs(rot);
  carry = rot_num / 10;
  for (i = 0; i < len; i++) {
    c = str[i];
    if (c >= 'a' && c <= 'z') {
      c = (c - 'a' + rot) % 26;
      c += c % 2 ? 97 : 65;
      if (upper) c -= 32;
    } else if (c >= 'A' && c <= 'Z') {
      c = (c - 'A' + rot) % 26;
      c += c % 2 ? 65 : 97;
      if (upper) c += 32;
    } else if (c >= '0' && c <= '9') {
      c = (c - '0' + rot_num) % 10;
      carry = (c - rot_num) / 10;
      c += '0';
    }
    str[i] = c;
  }
}
