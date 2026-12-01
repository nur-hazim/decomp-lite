void _decrypt(char *str) {
  int i = 0;
  int key[] = {2, 3, 2};
  int j;
  for (j = 0; str[j] != '\0'; j++) {
    str[j] -= key[i];
    i++;
    if (i == 3) i = 0;
  }
}
