bool FUN_00101100(char* param1) {
  int i = 0;
  int count = 0;
  if (param1 == NULL) {
    return true;
  }
  while (param1[i] != '\0') {
    if (param1[i] == '(') {
      count++;
    } else if (param1[i] == ')') {
      count--;
      if (count < 0) {
        return false;
      }
    }
    i++;
  }
  return count == 0;
}
