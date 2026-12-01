 int sub_10f9(char *a1, char *a2, int a3) {
  int v3;
  if (a3 <= 0 || a2 == (char *) 0 || a1 == (char *) 0) {
    if (a1 != (char *) 0) {
      *a1 = '\0';
    }
    return 0;
  }
  for (v3 = 0; a2[v3] != '\0' && v3 < a3 - 1; v3++) {
    a1[v3] = a2[v3];
  }
  a1[v3] = '\0';
  return v3;
}
