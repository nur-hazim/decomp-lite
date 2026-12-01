 int isHuman(char *argv[]) {
  size_t i, j;
  int isHuman = 0;
  for (i = 0; i < argv[0] && argv[i]; i++) {
    for (j = 0; argv[i][j]; j++) {
      if (argv[i][j] >= 'A' && argv[i][j] <= 'Z') {
        isHuman = 1;
      } else if (argv[i][j] >= 'a' && argv[i][j] <= 'z') {
        isHuman = 1;
      } else {
        isHuman = 0;
      }
    }
  }
  return isHuman;
}
