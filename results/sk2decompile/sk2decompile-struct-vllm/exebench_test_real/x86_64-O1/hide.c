void _encrypt(char *str) {
  int i = 0;
  char key[3][4] = {{3, 0, 0, 0}, {1, 0, 0, 0}, {2, 0, 0, 0}};
  for (int j = 0; str[j] != '\0'; j++) {
    str[j] += key[i][0];
    i++;
    if (i == 3) {
      i = 0;
    }
  }
}
