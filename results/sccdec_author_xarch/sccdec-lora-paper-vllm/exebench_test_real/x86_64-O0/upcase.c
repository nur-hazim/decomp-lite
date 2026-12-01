 void sub_10f9(char *a1, int a2) {
  int i;
  for (i = 0; i < a2; i++) {
    if (a1[i] >= 'a') {
      a1[i] -= 0x20;
    }
  }
}
