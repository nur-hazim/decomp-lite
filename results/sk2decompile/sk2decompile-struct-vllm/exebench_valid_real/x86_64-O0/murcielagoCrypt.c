void _cifrar(char *cadena) {
  int i = 0;
  int j;
  char *alfabeto = "MURCIELAGOmurcielago";
  char *alfabeto_cifrado = "01234567890123456789";
  while (cadena[i] != '\0') {
    j = 0;
    while (alfabeto[j] != '\0') {
      if (cadena[i] == alfabeto[j]) {
        cadena[i] = alfabeto_cifrado[j];
        break;
      }
      j++;
    }
    i++;
  }
}
