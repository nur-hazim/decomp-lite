void _encrypt(char *str) {
  int i = 0;
  int j;
  char key[3] = {2, 3, 2};
  for (j = 0; str[j] != '\0'; j++) {
    str[j] += key[i];
    i++;
    if (i == 3) {
      i = 0;
      j++;
      if (str[j] == '\0') {
        break;
      }
      str[j] += key[i];
    }
  }
}
