struct sub_11b9_t sub_11b9(char *s, size_t n) {
 struct sub_11b9_t ret = {0};
 if (s == NULL || *s == '\0') {
  return ret;
 }
 size_t len = strlen(s) + 1;
 char *s_copy = malloc(len);
 if (s_copy == NULL) {
  return ret;
 }
 __strcpy_chk(s_copy, s, len);
 char *tok = strtok(s_copy, " ");
 while (tok != NULL) {
  size_t i = 0;
  while (tok[i] != '\0') {
   char c = tok[i];
   if (c >= 'A' && c <= 'Z') {
    c += 'a' - 'A';
   }
   if (c < 'a' || c > 'z') {
    break;
   }
   i++;
  }
  if (i == strlen(tok)) {
   size_t len = strlen(tok) + 1;
   char *word = malloc(len);
   if (word == NULL) {
    free(s_copy);
    return ret;
   }
   __strcpy_chk(word, tok, len);
   ret.n++;
   ret.words = realloc(ret.words, ret.n * sizeof(char *));
   if (ret.words == NULL) {
    free(word);
    free(s_copy);
    return ret;
   }
   ret.words[ret.n - 1] = word;
  }
  if (ret.n == n) {
   break;
  }
  tok = strtok(NULL, " ");
 }
 free(s_copy);
 return ret;
}
