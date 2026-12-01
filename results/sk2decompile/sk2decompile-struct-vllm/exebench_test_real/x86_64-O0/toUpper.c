void FUN_001010f9(char *a1) {
  char *v1;
  v1 = a1;
  while (*v1 != '\0') {
    if (*v1 >= '`' && *v1 <= 'z') {
      *v1 -= 0x20;
    }
    v1++;
  }
}
