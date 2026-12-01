int FUN_001010f9(int* a1) {
  int i, j;
  for (i = 0; i < 16; i++) {
    for (j = 0; j < 6; j++) {
      if (a1[i * 6 + j] == 0) {
        a1[i * 6 + j] = 1;
        return 1;
      }
    }
  }
  return 0;
}
