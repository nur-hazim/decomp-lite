unsigned int FUN_001010f9(char *param1) {
  unsigned int i = 0;
  unsigned int count = 0;
  if (param1) {
    while (param1[i]) {
      while (param1[i] && (param1[i] == ' ' || param1[i] == '\t' ||
                           param1[i] == '\r' || param1[i] == '\n')) {
        i++;
      }
      if (param1[i] == 'I' &&
          (param1[i + 1] == 0 || (param1[i + 1] >= 'a' && param1[i + 1] <= 'z')))
        count++;
      while (param1[i] && param1[i] != ' ' && param1[i] != '\t' &&
             param1[i] != '\r' && param1[i] != '\n') {
        i++;
      }
      if (param1[i]) i++;
    }
  }
  return count;
}
