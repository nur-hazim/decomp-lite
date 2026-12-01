bool FUN_00101119(unsigned char *a, unsigned char *b) {
  unsigned char a_set[256];
  unsigned char b_set[256];
  unsigned char c;
  int i;
  if (a == NULL || b == NULL) return a == b;
  for (i = 0; i < 256; i++) {
    a_set[i] = 0;
    b_set[i] = 0;
  }
  while ((c = *a++) != 0) a_set[c] = 1;
  while ((c = *b++) != 0) b_set[c] = 1;
  for (i = 0; i < 256; i++)
    if (a_set[i] != b_set[i]) return false;
  return true;
}
