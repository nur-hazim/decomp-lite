void _decrypt(char *str) {
  int count = 0;
  int key[3] = {3, 1, 2};
  int i;
  for (i = 0; str[i] != '\0'; i++) {
    str[i] -= key[count];
    count++;
    if (count == 3) {
      count = 0;
    }
  }
}
