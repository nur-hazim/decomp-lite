 void sub_112c(int a1, char *a2) {
  int i;
  for (i = 0; i < 5; i++) {
    a2[i] = (a1 & 0x10) ? '1' : '0';
    a1 >>= 1;
  }
  a2[5] = '\0';
}
