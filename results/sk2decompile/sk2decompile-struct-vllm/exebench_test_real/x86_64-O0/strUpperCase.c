void FUN_001010f9(char* a1) {
  int i;
  for (i = 0; a1[i] != '\0'; i++) {
    if (a1[i] > '`') {
      a1[i] -= 0x20;
    }
  }
}
