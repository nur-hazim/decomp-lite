void remove_character(char *str, int len, char target)
{
  int i;
  int j;
  
  j = 0;
  if ((str != NULL) && (len != 0)) {
    for (i = 0; (i < len && (str[i] != '\0')); i++) {
      if (target != str[i]) {
        str[j] = str[i];
        j++;
      }
    }
    str[j] = '\0';
  }
} //fixed
