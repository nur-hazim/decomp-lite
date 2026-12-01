void _cifrar(char *cadena) {
  int i, j;
  char abc[] = "MURCIELAGOmurcielago";
  char num[] = "01234567890123456789";
  for (i = 0; cadena[i] != '\0'; i++) {
    for (j = 0; abc[j] != '\0'; j++) {
      if (cadena[i] == abc[j]) {
        cadena[i] = num[j];
        break;
      }
    }
  }
}
