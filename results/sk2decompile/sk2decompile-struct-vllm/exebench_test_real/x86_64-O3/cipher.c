int _crypt_gensalt_blowfish_rn(unsigned char **salt, int count_log2,
                               int rnd) {
  int i, j, len, rnd2;
  unsigned char c;
  if (salt[0][0] == 0) {
    i = 1;
    j = 1;
  } else {
    i = strlen((char *)salt[0]) + 1;
    if (i + 1 > 1024) {
      i = 1024;
      j = 1;
      salt[0][1] = 0;
    } else {
      j = i & 3;
      i &= ~3;
    }
  }
  len = i;
  rnd2 = count_log2 % 26;
  for (i = 0; i < len; i++) {
    if (salt[0][i] >= 'A' && salt[0][i] <= 'Z') {
      salt[0][i] = (salt[0][i] - 'A' + rnd2) % 26 + 'A';
    } else if (salt[0][i] >= 'a' && salt[0][i] <= 'z') {
      salt[0][i] = (salt[0][i] - 'a' + rnd2) % 26 + 'a';
    } else if (salt[0][i] >= '0' && salt[0][i] <= '9') {
      salt[0][i] = (salt[0][i] - '0' + rnd % 10) % 10 + '0';
    }
  }
  for (i = 0; i < j; i++) {
    c = salt[0][i];
    salt[0][i] = salt[0][i + 4];
    salt[0][i + 4] = c;
  }
  return len;
}
