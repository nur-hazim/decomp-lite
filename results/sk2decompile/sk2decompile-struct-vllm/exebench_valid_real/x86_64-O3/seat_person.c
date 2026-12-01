int FUN_00101100(int (*a)[6]) {
  int i, j;
  for (i = 0; i < 16; i++) {
    for (j = 0; j < 6; j++) {
      if (a[i][j] == 0) {
        a[i][j] = 1;
        return 1;
      }
    }
  }
  return 0;
}
