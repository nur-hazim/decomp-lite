void _swap_polar_cenit(char *str) {
  int i, j;
  char *from = "CENITcenitPOLARpolar";
  char *to = "POLARpolarCENITcenit";
  i = 0;
  while (str[i] != '\0') {
    for (j = 0; from[j] != '\0'; j++) {
      if (str[i] == from[j]) {
        str[i] = to[j];
        break;
      }
    }
    i++;
  }
}
