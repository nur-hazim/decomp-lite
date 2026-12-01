int FUN_001010f9(char *a1, char *a2) {
  char *pcVar1, *pcVar2;
  for (pcVar1 = a1; *pcVar1 != '\0'; pcVar1++) {
    for (pcVar2 = a2; *pcVar2 != '\0'; pcVar2++) {
      if (*pcVar1 == *pcVar2) {
        *pcVar2 = '+';
        break;
      }
    }
    if (*pcVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}
