int FUN_001010f9(char *param1) {
  int eax;
  int ecx;
  if (param1 == NULL) {
    return 0;
  }
  eax = 0;
  for (ecx = 0; param1[ecx] != '\0'; ecx++) {
    if (eax == 0 && param1[ecx] == '[') {
      eax = 1;
    } else if (eax == 1 && param1[ecx] == '[') {
      eax = 2;
    } else if (eax == 2 && param1[ecx] == ']') {
      eax = 3;
    } else if (eax == 3 && param1[ecx] == ']') {
      return 1;
    }
  }
  return 0;
}
