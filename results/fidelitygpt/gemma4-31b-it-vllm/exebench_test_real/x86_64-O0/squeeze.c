void remove_char(char *str, char *target)
{
  int i;
  int j;
  int k;

  for (i = 0; target[i] != '\0'; i++) { //fixed
    k = 0;
    for (j = 0; str[j] != '\0'; j++) { //fixed
      if (str[j] != target[i]) { //fixed
        str[k] = str[j]; //fixed
        k++;
      }
    }
    str[k] = '\0'; //fixed
  }
} //fixed
