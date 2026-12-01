void _remove_chars(char *str, char *remove) {
  int i, j, k;
  int found;
  j = 0;
  for (i = 0; str[i] != '\0'; i++) {
    found = 0;
    k = 0;
    while (remove[k] != '\0' && !found) {
      if (str[i] == remove[k]) found = 1;
      k++;
    }
    if (!found) {
      str[j] = str[i];
      j++;
    }
  }
  str[j] = '\0';
}
