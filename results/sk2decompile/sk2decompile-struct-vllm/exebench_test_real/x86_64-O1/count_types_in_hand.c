void FUN_0010112e(int *a, int *b) {
  int i, j, flag;
  *b = 0;
  for (i = 0; i < 5; i++) {
    flag = 0;
    for (j = 0; j < i; j++) {
      if (a[i + 1] == a[j + 1]) {
        flag = 1;
        break;
      }
    }
    if (flag == 0) {
      (*b)++;
    }
  }
}
