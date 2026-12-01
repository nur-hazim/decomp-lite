int _strcmp(char *s1, char *s2) {
  int i;
  for (i = 0; s1[i] != '\0'; i++) {
    if (s1[i] >= 'a' && s1[i] <= 'z') {
      s1[i] -= 0x20;
    }
  }
  for (i = 0; s2[i] != '\0'; i++) {
    if (s2[i] >= 'a' && s2[i] <= 'z') {
      s2[i] -= 0x20;
    }
  }
  i = 0;
  while (1) {
    if (s1[i] == '\0' || s2[i] == '\0') {
      return 0;
    }
    if (s2[i] < s1[i]) {
      return 1;
    }
    if (s1[i] < s2[i]) {
      return -1;
    }
    i++;
  }
}
