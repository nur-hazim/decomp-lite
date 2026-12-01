 int sub_1180(char *s1, char *s2) {
  size_t i, j, k, l;
  char *s;
  if (s1 == NULL || s2 == NULL)
    return 0;
  l = strlen(s2);
  if (l == 0)
    return 0;
  if (strlen(s1) < l)
    return 0;
  s = malloc(l + 1);
  if (s == NULL)
    return 1;
  for (i = 0; i < l; i++) {
    for (j = 0; j < l; j++)
      s[j] = s2[(j + i) % l];
    s[l] = '\0';
    if (strstr(s1, s) != NULL) {
      free(s);
      return 1;
    }
  }
  free(s);
  return 0;
}
