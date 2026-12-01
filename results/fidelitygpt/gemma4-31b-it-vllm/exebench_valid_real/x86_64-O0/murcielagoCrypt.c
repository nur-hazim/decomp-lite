void replace_chars(char *str)
{
  int i;
  int j;
  
  i = 0;
  while (str[i] != '\0') {
    for (j = 0; "MURCIELAGOmurcielago"[j] != '\0'; j++) {
      if (str[i] == "MURCIELAGOmurcielago"[j]) {
        str[i] = "01234567890123456789"[j];
        break;
      }
    }
    i++;
  }
} //fixed
