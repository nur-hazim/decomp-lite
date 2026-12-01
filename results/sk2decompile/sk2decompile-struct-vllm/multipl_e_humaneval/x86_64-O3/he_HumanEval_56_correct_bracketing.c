bool FUN_00101100(char* param1) {
  int i = 0;
  int j;
  if (param1 == NULL) return true;
  for (j = 0; param1[j] != '\0'; j++) {
    if (param1[j] == '<') {
      i++;
    } else if (param1[j] == '>') {
      i--;
      if (i < 0) return false;
    }
  }
  return (i == 0);
}
