 void sub_1160(int *a1, int a2) {
  int i;
  int j;
  int v1;
  int v2;
  for (i = 0; i < a2 - 1; i++) {
    for (j = i + 1; j < a2; j++) {
      v1 = a1[i];
      v2 = a1[j];
      if (v2 < v1) {
        a1[i] = v2;
        a1[j] = v1;
      }
    }
  }
}
