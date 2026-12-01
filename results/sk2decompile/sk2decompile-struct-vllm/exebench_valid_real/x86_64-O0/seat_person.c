int FUN_001010f9(int (*a)[6]) {
  int ret = 0;
  int i, j;
  for (i = 0; ret == 0 && i < 16; i++) {
    for (j = 0; ret == 0 && j < 6; j++) {
      if (a[i][j] == 0) {
        a[i][j] = 1;
        ret = 1;
      }
    }
  }
  return ret;
}
