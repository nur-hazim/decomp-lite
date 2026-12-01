int _compare_strings(unsigned char *s1, unsigned char *s2, unsigned long p1,
                     unsigned long p2) {
  unsigned char map1[256];
  unsigned char map2[256];
  unsigned char c;
  int i;
  int ret;
  if (s1 == NULL || s2 == NULL) {
    return (int)(p1 >> 8) | (s1 == s2);
  }
  ret = (int)(p2 >> 8);
  for (i = 0; i < 256; i++) {
    map1[i] = 0;
  }
  for (i = 0; i < 256; i++) {
    map2[i] = 0;
  }
  while ((c = *s1) != 0) {
    s1++;
    map1[c] = 1;
  }
  while ((c = *s2) != 0) {
    s2++;
    map2[c] = 1;
  }
  for (i = 0; i < 256; i++) {
    if (map1[i] != map2[i]) {
      return ret;
    }
  }
  return 1;
}
