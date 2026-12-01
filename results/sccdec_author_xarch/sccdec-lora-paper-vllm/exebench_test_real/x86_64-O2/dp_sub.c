 void sub_1160(int *a1, int *a2, int a3) {
  int i, j;
  for (i = 0; i < a3 - 1; i++) {
    for (j = i; j >= 0; j--) {
      if (a1[j] < a1[i + 1] && a2[j] >= a2[i + 1]) {
        a2[j]++;
      }
    }
  }
}
