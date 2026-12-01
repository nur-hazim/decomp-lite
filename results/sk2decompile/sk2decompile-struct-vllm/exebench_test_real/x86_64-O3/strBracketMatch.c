void FUN_00101160(char *param1, int *param2, int *param3, int *param4,
                  int param5) {
  int i = 0;
  int j = 0;
  int k = 0;
  int l = 0;
  char m = 0;
  while (param1[i] != 0) {
    if (m == 0) {
      if (param1[i] == '\"' || param1[i] == '\'') {
        m = param1[i];
      } else if (param1[i] == '(') {
        k++;
      } else if (param1[i] == ')') {
        k--;
        if (k == 0) {
          break;
        }
      } else if (param1[i] == ',') {
        if (k == 1) {
          if (param5 >= 0 && j >= param5) {
            break;
          }
          param2[j++] = l;
        }
      }
    } else {
      if (param1[i] == m && param1[i + 1] != '\\') {
        m = 0;
      }
    }
    i++;
    l++;
  }
  if (k != 0) {
    if (param3 != NULL) {
      *param3 = -1;
    }
    if (param4 != NULL) {
      *param4 = -1;
    }
    return;
  }
  if (param3 != NULL) {
    *param3 = j - 1;
  }
  if (param4 != NULL) {
    *param4 = l;
  }
}
