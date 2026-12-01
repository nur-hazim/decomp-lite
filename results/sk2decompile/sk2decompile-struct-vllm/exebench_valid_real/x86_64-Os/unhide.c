void _decrypt(char *str) {
  int i;
  int key[] = {2, 1, 1};
  i = 0;
  while (*str) {
    *str -= key[i];
    str++;
    i++;
    if (i == 3) i = 0;
  }
}
