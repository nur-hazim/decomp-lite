int _crypt(char *key, int salt1, int salt2) {
  int align, pad, len, i, rev;
  char c;
  if (key[0] == '\0') {
    align = 0;
    pad = 1;
    len = 1;
  } else {
    len = strlen(key + 1) + 2;
    if (len > 1024 + 1) {
      align = 1024;
      pad = 1;
      len = 1024 + 1;
      key[len] = '\0';
    } else {
      align = len & ~3;
      pad = len & 3;
    }
  }
  rev = (salt1 < 0);
  for (i = 0; i < len; i++) {
    c = key[i];
    if (c >= 'a' && c <= 'z') {
      c = (c - 'a' + salt1 % 26) % 26;
      c += (c < 'A') ? 'a' : 'A' - 1;
      c += (rev) ? 'A' - 'a' : 'a' - 'A';
      key[i] = c;
    } else if (c >= 'A' && c <= 'Z') {
      c = (c - 'A' + salt1 % 26) % 26;
      c += (c < 'A') ? 'a' : 'A' - 1;
      c += (rev) ? 'A' - 'a' : 'a' - 'A';
      key[i] = c;
    } else if (c >= '0' && c <= '9') {
      c = (c - '0' + salt2 % 10) % 10;
      key[i] = c + '0';
    }
  }
  for (i = 0; i < align; i += 4) {
    c = key[i];
    key[i] = key[i + 3];
    key[i + 3] = c;
  }
  if (pad == 1) {
  } else if (pad == 2) {
    c = key[i];
    key[i] = key[i + 1];
    key[i + 1] = c;
  } else if (pad == 3) {
    c = key[i];
    key[i] = key[i + 2];
    key[i + 2] = c;
  }
  return len;
}
