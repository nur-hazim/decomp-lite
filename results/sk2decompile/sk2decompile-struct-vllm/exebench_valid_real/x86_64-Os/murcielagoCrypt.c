void _cifrar(char *cadena) {
  int i, j;
  char *alfabeto = "MURCIELAGOmurcielago";
  char *alfabeto_cifrado = "01234567890123456789";
  for (i = 0; cadena[i] != '\0'; i++) {
    for (j = 0; alfabeto[j] != '\0'; j++) {
      if (cadena[i] == alfabeto[j]) {
        cadena[i] = alfabeto_cifrado[j];
        break;
      }
    }
  }
}
