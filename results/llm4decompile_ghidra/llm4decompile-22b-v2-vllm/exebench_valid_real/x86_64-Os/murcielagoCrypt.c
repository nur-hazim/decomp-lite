void murcielago(char *mensaje) {
  int i, j;
  char *clave = "MURCIELAGOmurcielago";
  char *numeros = "01234567890123456789";

  for (i = 0; mensaje[i] != '\0'; i++) {
    for (j = 0; clave[j] != '\0'; j++) {
      if (mensaje[i] == clave[j]) {
        mensaje[i] = numeros[j];
        break;
      }
    }
  }
}
