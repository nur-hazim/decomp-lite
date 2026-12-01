char *create_palindrome(char *str)
{
  int len;
  int i;
  int j;
  int palindrome_start;
  char *result;
  bool is_palindrome;

  if (str == NULL) {
    return NULL;
  }

  len = (int)strlen(str);
  for (palindrome_start = 0; palindrome_start < len; palindrome_start++) {
    is_palindrome = true;
    for (j = palindrome_start, i = len - 1; j < i; j++, i--) {
      if (str[j] != str[i]) {
        is_palindrome = false;
        break;
      }
    }
    if (is_palindrome) {
      break;
    }
  }

  result = malloc(palindrome_start + len + 1);
  if (result == NULL) {
    return NULL;
  }

  strcpy(result, str);
  for (i = 0; i < palindrome_start; i++) {
    result[i + len] = str[palindrome_start - 1 - i];
  }
  result[palindrome_start + len] = '\0';

  return result;
} //fixed
