PalindromeResult _palindrome(char *str, char *ignore) {
  PalindromeResult result;
  size_t str_len = strlen(str);
  size_t ignore_len = strlen(ignore);
  size_t i, j, k;
  result.palindrome = malloc(str_len + 1);
  if (result.palindrome == NULL) {
    result.is_palindrome = false;
    result.is_palindrome_ignore_case = false;
    return result;
  }
  k = 0;
  for (i = 0; i < str_len; i++) {
    bool ignore_char = false;
    for (j = 0; j < ignore_len; j++) {
      if (str[i] == ignore[j]) {
        ignore_char = true;
        break;
      }
    }
    if (!ignore_char) {
      result.palindrome[k++] = str[i];
    }
  }
  result.palindrome[k] = '\0';
  result.is_palindrome = true;
  for (i = 0; i < k; i++) {
    if (result.palindrome[i] != result.palindrome[k - i - 1]) {
      result.is_palindrome = false;
      break;
    }
  }
  result.is_palindrome_ignore_case = false;
  return result;
}
