 void sub_10f9(short *a1, short *a2) {
  short i;
  for (i = 0; i < 8; i++) {
    a2[i] = (a1[i] + 3) >> 3;
  }
}
