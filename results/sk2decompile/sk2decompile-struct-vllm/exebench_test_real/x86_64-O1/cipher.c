int _crypt(char *key, int seed1, int seed2) {
  int len, shift1, shift2, i, j;
  char tmp;
  for (len = 0; key[len + 1]; len++)
    ;
  len++;
  if (len > 1024) {
    key[1024] = 0;
    len = 1024;
  }
  shift1 = seed1 % 26 + 26;
  shift2 = seed2 % 10 + 10;
  for (i = 0; i < len; i++) {
    if (key[i] >= 'A' && key[i] <= 'Z') {
      j = key[i] - 'A';
      j = (j + shift1) % 26;
      key[i] = j % 2 ? 'a' : 'A';
      key[i] += j;
    } else if (key[i] >= 'a' && key[i] <= 'z') {
      j = key[i] - 'a';
      j = (j + shift1) % 26;
      key[i] = j % 2 ? 'A' : 'a';
      key[i] += j;
    } else if (key[i] >= '0' && key[i] <= '9') {
      j = key[i] - '0';
      j = (j + shift2) % 10;
      key[i] = '0' + j;
    }
  }
  for (i = 0; i < len - len % 4; i += 4) {
    tmp = key[i];
    key[i] = key[i + 2];
    key[i + 2] = tmp;
    tmp = key[i + 1];
    key[i + 1] = key[i + 3];
    key[i + 3] = tmp;
  }
  if (len % 4) {
    if (len % 4 == 2) {
      tmp = key[len - 2];
      key[len - 2] = key[len - 1];
      key[len - 1] = tmp;
    } else if (len % 4 == 3) {
      tmp = key[len - 3];
      key[len - 3] = key[len - 1];
      key[len - 1] = tmp;
    }
  }
  return len;
}
