int FUN_0010116e(char *a1, int a2) {
  char *v2;
  int v3;
  int v4;
  if (a2 < 0 || a1 == NULL) return 0;
  if (a2 < 3) {
    a1[a2] = '\0';
    return 1;
  }
  v2 = a1;
  v3 = a2 - 3;
  v4 = 0;
  while (*v2 != '\0' && v3 != 0) {
    if (v4)
      v4 = 0;
    else if (*v2 < 0)
      v4 = 1;
    v2++;
    v3--;
  }
  v3 = 3;
  while (*v2 != '\0' && v3 != 0) {
    v2++;
    v3--;
  }
  if (*(v2 + 1) != '\0' && v3 == 0) {
    a1[a2] = '\0';
    *v2 = '.';
    *(v2 - 1) = '.';
    if (!v4 && *(v2 - 2) < 0) *(v2 - 2) = '.';
  }
  return 1;
}
