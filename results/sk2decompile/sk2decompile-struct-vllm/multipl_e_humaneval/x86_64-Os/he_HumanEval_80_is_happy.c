unsigned int FUN_00101119(char *param1) {
  unsigned int eax;
  unsigned int edx;
  if (param1 == NULL) {
    return 0;
  }
  edx = strlen(param1);
  eax = 0;
  if (edx >= 3) {
    eax = 0;
    while (eax <= edx - 3) {
      if (param1[eax] == param1[eax + 1] ||
          param1[eax + 1] == param1[eax + 2] ||
          param1[eax] == param1[eax + 2]) {
        eax = 0;
        break;
      }
      eax++;
    }
    eax /= 256;
  }
  return eax;
}
