int compare_strings_case_insensitive(char *str1, char *str2)
{
  int i;
  
  for (i = 0; str1[i] != '\0'; i++) {
    if (str1[i] > '`' && str1[i] < '{') {
      str1[i] = str1[i] - 0x20;
    }
  }
  for (i = 0; str2[i] != '\0'; i++) {
    if (str2[i] > '`' && str2[i] < '{') {
      str2[i] = str2[i] - 0x20;
    }
  }
  i = 0;
  while (str1[i] != '\0' && str2[i] != '\0') {
    if (str2[i] < str1[i]) {
      return 1;
    }
    if (str1[i] < str2[i]) {
      return 0;
    }
    i++;
  }
  if (str1[i] == str2[i]) {
    return -1;
  }
  return (str1[i] < str2[i]) ? 0 : 1;
} //fixed
