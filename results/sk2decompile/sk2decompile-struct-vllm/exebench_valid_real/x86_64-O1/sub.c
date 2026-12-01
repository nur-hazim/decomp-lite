void _rot(char *str, int alpha, int numeric, int len) {
  int i, j, upper;
  upper = alpha < 0 ? 1 : 0;
  for (i = 0; i < len; i++) {
    if (str[i] >= 'a' && str[i] <= 'z') {
      j = (str[i] - 'a' + alpha % 26) % 26;
      str[i] = upper ? (j + 'A') : (j + 'a');
    } else if (str[i] >= 'A' && str[i] <= 'Z') {
      j = (str[i] - 'A' + alpha % 26) % 26;
      str[i] = upper ? (j + 'a') : (j + 'A');
    } else if (str[i] >= '0' && str[i] <= '9') {
      j = (str[i] - '0' + numeric % 10) % 10;
      str[i] = j + '0';
    }
  }
}
