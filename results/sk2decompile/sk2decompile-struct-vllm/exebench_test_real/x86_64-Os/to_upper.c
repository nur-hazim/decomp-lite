void FUN_0010112c(char *a1) {
  char v1;
  while ((v1 = *a1) != '\0') {
    if (v1 >= 'a' && v1 <= 'z') {
      *a1 = v1 - 0x20;
    }
    a1++;
  }
}
