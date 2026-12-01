void FUN_0010112c(char *a1, int *a2, int *a3, int *a4, int a5) {
  int i = 0;
  int j = 0;
  int k = 0;
  char l = 0;
  int m;
  for (m = 0;; m++) {
    char c = a1[m];
    if (c == 0) {
      if (a3) *a3 = -1;
      if (a4) *a4 = -1;
      return;
    }
    if (l == 0) {
      if (c == '(') k++;
      if (c == ')') {
        k--;
        if (k == 0) {
          if (a2 && (j < a5 || a5 < 0)) {
            a2[j++] = i;
          }
          if (a3) *a3 = j - 1;
          if (a4) *a4 = i;
          return;
        }
      }
      if (c == ',' && k == 1) {
        if (a2 && (j < a5 || a5 < 0)) {
          a2[j++] = i;
        }
      }
      if (c == '\'' || c == '"') {
        l = c;
      }
    } else {
      if (c == l && a1[m - 1] != '\\') {
        l = 0;
      }
    }
    i++;
  }
}
