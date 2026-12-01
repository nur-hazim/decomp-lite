int _is_in(char *str, char *set) {
  int i, j;
  int found;
  i = 0;
  do {
    if (str[i] == '\0') return 1;
    found = 0;
    for (j = 0; set[j] != '\0'; j++) {
      if (str[i] == set[j]) {
        found = 1;
        set[j] = '+';
        break;
      }
    }
    if (set[j] == '\0' && !found) return 0;
    i++;
  } while (1);
}
