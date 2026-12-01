int _crypt(char *key, int shift, int salt) {
  int len, neg, i, rem;
  char c;
  for (len = 0; key[len]; len++)
    ;
  if (len > 1024) {
    key[1024] = 0;
    len = 1024;
  }
  neg = shift < 0;
  shift %= 26;
  salt %= 10;
  for (i = 0; i < len; i++) {
    c = key[i];
    if (c >= 'A' && c <= 'Z') {
      c = (c - 'A' + shift) % 26;
      c += neg ? 'A' : 'a';
    } else if (c >= 'a' && c <= 'z') {
      c = (c - 'a' + shift) % 26;
      c += neg ? 'a' : 'A';
    } else if (c >= '0' && c <= '9') {
      c = (c - '0' + salt) % 10;
      c += '0';
    }
    key[i] = c;
  }
  rem = len % 4;
  for (i = 0; i < len - rem; i += 4) {
    c = key[i];
    key[i] = key[i + 2];
    key[i + 2] = c;
    c = key[i + 1];
    key[i + 1] = key[i + 3];
    key[i + 3] = c;
  }
  if (rem) {
    i += rem - 1;
    c = key[i];
    key[i] = key[i + 1];
    key[i + 1] = c;
  }
  return len;
}
