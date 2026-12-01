void FUN_00101100(char *a1) {
  int i;
  for (i = 0; a1[i] != '\0'; i++) {
    if (a1[i] >= 'a' && a1[i] <= 'z') {
      a1[i] -= 0x20;
    }
  }
}
