int check_substring(char *str1, char *str2)
{
  int i;
  int j;
  bool found;

  i = 0;
  while (str1[i] != '\0') {
    found = false;
    for (j = 0; str2[j] != '\0'; j++) {
      if (str1[i] == str2[j]) {
        found = true;
        str2[j] = '+';
        break;
      }
    }
    if (str2[j] == '\0' && !found) {
      return 0;
    }
    i++;
  }
  return 1;
} //fixed
