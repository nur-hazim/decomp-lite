struct sub_11b9_t sub_11b9(char *s, size_t n) {
 struct sub_11b9_t result = {0};
 if (s == NULL || *s == '\0') {
  return result;
 }
 char *s_copy = malloc(strlen(s) + 1);
 if (s_copy == NULL) {
  return result;
 }
 strcpy(s_copy, s);
 char *token = strtok(s_copy, " ");
 while (token != NULL) {
  size_t vowels = 0;
  for (int i = 0; token[i] != '\0'; i++) {
   char c = token[i];
   char c_lower = c >= 'A' && c <= 'Z' ? c + 'a' - 'A' : c;
   if (c_lower == 'a' || c_lower == 'e' || c_lower == 'i' || c_lower == 'o' || c_lower == 'u') {
    vowels++;
   }
  }
  if (vowels == n) {
   char *token_copy = malloc(strlen(token) + 1);
   if (token_copy != NULL) {
    strcpy(token_copy, token);
    char **result_realloc = realloc(result.s, (result.n + 1) * sizeof(char *));
    if (result_realloc != NULL) {
     result.s = result_realloc;
     result.s[result.n] = token_copy;
     result.n++;
    } else {
     free(token_copy);
    }
   }
  } else {
   free(token_copy);
  }
  token = strtok(NULL, " ");
 }
 free(s_copy);
 return result;
}
