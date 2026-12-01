int compare_strings_case_insensitive(char *str1, char *str2)
{
  char c1;
  char c2;
  int i;

  i = 0;
  while (1) {
    c1 = str1[i];
    c2 = str2[i];
    if (c1 == '\0' || c2 == '\0') {
      break;
    }
    if (c1 >= 'A' && c1 <= 'Z') {
      c1 = c1 + 32; //fixed
    }
    if (c2 >= 'A' && c2 <= 'Z') {
      c2 = c2 + 32; //fixed
    }
    if (c1 < c2) {
      return -1; //fixed
    }
    if (c1 > c2) {
      return 1; //fixed
    }
    i++;
  }

  if (c1 < c2) {
    return -1; //fixed
  }
  if (c1 > c2) {
    return 1; //fixed
  }
  return 0; //fixed
}
