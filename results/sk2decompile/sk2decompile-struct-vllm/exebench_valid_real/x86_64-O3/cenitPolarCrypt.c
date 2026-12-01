void _cenit_polar(char *str) {
  int i, j;
  char cenit[] = "CENITcenitPOLARpolar";
  char polar[] = "POLARpolarCENITcenit";
  for (i = 0; str[i] != '\0'; i++) {
    for (j = 0; cenit[j] != '\0'; j++) {
      if (str[i] == cenit[j]) {
        str[i] = polar[j];
        break;
      }
    }
  }
}
