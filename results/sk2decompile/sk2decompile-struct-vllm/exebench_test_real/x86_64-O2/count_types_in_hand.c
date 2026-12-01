void FUN_00101160(int** a, int* b) {
  int i, j;
  *b = 0;
  for (i = 0; i < 5; i++) {
    for (j = 0; j < i; j++) {
      if (a[i][1] == a[j][1]) {
        if (i == j) {
          (*b)++;
        }
        break;
      }
      if (j + 1 == i) {
        (*b)++;
      }
    }
  }
}
