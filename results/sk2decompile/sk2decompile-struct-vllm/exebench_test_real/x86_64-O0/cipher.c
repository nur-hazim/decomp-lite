int _crypt(char *key, int count, int salt) {
  int len, c, i, j, odd;
  char tmp;
  for (len = 0; key[len] != '\0'; len++)
    ;
  len++;
  if (len > 1025) {
    len = 1025;
    key[len] = '\0';
  }
  c = count % 26;
  c += 26;
  odd = (count < 0) && (count % 2);
  for (i = 0; i < len; i++) {
    if ((key[i] >= 'A') && (key[i] <= 'Z')) {
      j = key[i] - 'A';
      j += c;
      j %= 26;
      if (odd) {
        if (j % 2)
          tmp = 'a';
        else
          tmp = 'A';
      } else {
        if (j % 2)
          tmp = 'A';
        else
          tmp = 'a';
      }
      key[i] = j + tmp;
    } else if ((key[i] >= 'a') && (key[i] <= 'z')) {
      j = key[i] - 'a';
      j += c;
      j %= 26;
      if (odd) {
        if (j % 2)
          tmp = 'a';
        else
          tmp = 'A';
      } else {
        if (j % 2)
          tmp = 'A';
        else
          tmp = 'a';
      }
      key[i] = j + tmp;
    } else if ((key[i] >= '0') && (key[i] <= '9')) {
      j = key[i] - '0';
      j += salt % 10;
      j %= 10;
      key[i] = j + '0';
    }
  }
  c = len % 4;
  for (i = 0; i < len - c; i += 4) {
    tmp = key[i];
    key[i] = key[i + 2];
    key[i + 2] = tmp;
    tmp = key[i + 1];
    key[i + 1] = key[i + 3];
    key[i + 3] = tmp;
  }
  switch (c) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      tmp = key[i];
      key[i] = key[i + 1];
      key[i + 1] = tmp;
      break;
    case 3:
      tmp = key[i];
      key[i] = key[i + 2];
      key[i + 2] = tmp;
      break;
  }
  return len;
}
