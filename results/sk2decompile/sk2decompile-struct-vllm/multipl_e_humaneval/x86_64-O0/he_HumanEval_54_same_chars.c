bool FUN_00101119(const char *a, const char *b) {
  if (a == NULL || b == NULL) {
    return a == b;
  }
  char a_chars[256];
  char b_chars[256];
  int i;
  for (i = 0; i < 256; i++) {
    a_chars[i] = 0;
    b_chars[i] = 0;
  }
  int j;
  for (j = 0; a[j] != '\0'; j++) {
    a_chars[(unsigned char)a[j]] = 1;
  }
  for (j = 0; b[j] != '\0'; j++) {
    b_chars[(unsigned char)b[j]] = 1;
  }
  for (i = 0; i < 256; i++) {
    if (a_chars[i] != b_chars[i]) {
      return false;
    }
  }
  return true;
}
