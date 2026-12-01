struct substring sub_11b9(char *str, size_t n) {
 struct substring ret;
 char *s, *t, *u;
 size_t i, j;

 if (str == NULL || *str == '\0') {
  ret.len = 0;
  ret.str = NULL;
  return ret;
 }

 s = malloc(strlen(str) + 1);
 if (s == NULL) {
  ret.len = 0;
  ret.str = NULL;
  return ret;
 }
 __strcpy_chk(s, str, strlen(str) + 1);

 ret.len = 0;
 ret.str = NULL;

 t = strtok(s, " \t\n\r");
 while (t != NULL) {
  i = 0;
  while (t[i] != '\0' && (t[i] < 'A' || t[i] > 'Z') && (t[i] < 'a' || t[i] > 'z'))
   i++;
  if (i == n) {
   u = malloc(strlen(t) + 1);
   if (u == NULL)
    break;
   __strcpy_chk(u, t, strlen(t) + 1);
   ret.len++;
   ret.str = realloc(ret.str, ret.len * sizeof(char *));
   if (ret.str == NULL) {
    free(u);
    break;
   }
   ret.str[ret.len - 1] = u;
  }
  t = strtok(NULL, " \t\n\r");
 }

 free(s);
 return ret;
}
