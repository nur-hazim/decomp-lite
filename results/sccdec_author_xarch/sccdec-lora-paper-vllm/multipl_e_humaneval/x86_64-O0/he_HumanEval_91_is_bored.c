 size_t sub_10f9(char *a1) {
  size_t result;
  size_t i;
  char l1;
  if (a1 == (char *)0) {
    return 0;
  }
  result = 0;
  i = 0;
  while (1) {
    while (a1[i] != 0 && (a1[i] == ' ' || a1[i] == '\t' || a1[i] == '\n' || a1[i] == '\r')) {
      i += 1;
    }
    if (a1[i] == 0) {
      break;
    }
    if (a1[i] == 'I') {
      l1 = a1[i + 1];
      if (l1 == 0 || (l1 >= 'a' && l1 <= 'z') || (l1 >= 'A' && l1 <= 'Z')) {
        result += 1;
      }
    }
    i += 1;
    while (a1[i] != 0 && a1[i] != '.' && a1[i] != '?' && a1[i] != '!') {
      i += 1;
    }
    if (a1[i] == 0) {
      break;
    }
    i += 1;
    if (a1[i] == 0) {
      break;
    }
  }
  return result;
}
