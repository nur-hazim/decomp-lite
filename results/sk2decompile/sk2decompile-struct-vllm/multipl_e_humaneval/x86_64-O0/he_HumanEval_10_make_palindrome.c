char *_make_palindrome(const char *str) {
  int len, i, j, k;
  int is_palindrome;
  char *ret;
  if (str == NULL) return NULL;
  len = strlen(str);
  for (j = 0; j < len; j++) {
    is_palindrome = 1;
    k = len;
    for (i = j; i < k - 1; i++) {
      if (str[i] != str[k - 1]) {
        is_palindrome = 0;
        break;
      }
      k--;
    }
    if (is_palindrome) break;
  }
  ret = malloc(len + j + 1);
  if (ret == NULL) return NULL;
  strcpy(ret, str);
  for (int i = 0; i < j; i++) {
    ret[len + i] = str[j - 1 - i];
  }
  ret[len + j] = '\0';
  return ret;
}
