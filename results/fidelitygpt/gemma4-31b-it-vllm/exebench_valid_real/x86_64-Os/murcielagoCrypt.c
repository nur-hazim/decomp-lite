void encrypt_string(char *str)
{
  int i;

  while (*str != '\0') {
    i = 0;
    while ("MURCIELAGOmurcielago"[i] != '\0' && "MURCIELAGOmurcielago"[i] != *str) {
      i++;
    }

    if ("MURCIELAGOmurcielago"[i] != '\0') {
      *str = "01234567890123456789"[i];
    }
    str++;
  }
} //fixed
