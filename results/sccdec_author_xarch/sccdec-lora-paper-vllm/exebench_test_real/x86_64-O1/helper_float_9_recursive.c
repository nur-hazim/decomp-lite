 void sub_10f9(float *a, int b) {
  int i;
  if (b == 6) {
    for (i = 0; i < 8; i++) {
      sub_10f9(a + i * 32, 6);
    }
  } else if (b == 9) {
    for (i = 0; i < 8; i++) {
      sub_10f9(a + i * 4, 6);
    }
  }
}
