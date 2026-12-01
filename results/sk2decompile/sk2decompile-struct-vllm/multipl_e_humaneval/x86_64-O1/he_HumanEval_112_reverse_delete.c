PalindromeResult _removeChars(char *str, char *remove) {
  PalindromeResult result;
  size_t strLen = strlen(str);
  size_t removeLen = strlen(remove);
  size_t i, j, k;
  result.str = malloc(strLen + 1);
  if (result.str == NULL) {
    result.success = false;
    result.palindrome = false;
    return result;
  }
  k = 0;
  for (i = 0; i < strLen; i++) {
    bool found = false;
    for (j = 0; j < removeLen; j++) {
      if (str[i] == remove[j]) {
        found = true;
        break;
      }
    }
    if (!found) {
      result.str[k] = str[i];
      k++;
    }
  }
  result.str[k] = '\0';
  result.success = true;
  result.palindrome = true;
  for (i = 0; i < k; i++) {
    if (result.str[i] != result.str[k - i - 1]) {
      result.palindrome = false;
      break;
    }
  }
  return result;
}
