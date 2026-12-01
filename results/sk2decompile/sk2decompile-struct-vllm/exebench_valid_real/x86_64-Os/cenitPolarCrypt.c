void _cenit_polar_swap(char *str) {
  int i, j;
  char *from = "CENITcenitPOLARpolar";
  char *to = "POLARpolarCENITcenit";
  for (i = 0; str[i] != '\0'; i++) {
    for (j = 0; from[j] != '\0'; j++) {
      if (str[i] == from[j]) {
        str[i] = to[j];
        break;
      }
    }
  }
}
