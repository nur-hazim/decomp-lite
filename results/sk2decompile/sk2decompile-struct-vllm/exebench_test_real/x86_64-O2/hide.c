void _encrypt(char *str) {
  int i = 0;
  int j = 2;
  int key[] = {2, 3, 3};
  for (int k = 0; str[k] != '\0'; k++) {
    str[k] += key[i];
    i++;
    if (i == 3) {
      i = 0;
    }
  }
}
