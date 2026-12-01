bool is_palindrome(char *str)
{
  size_t len;
  size_t i;

  if (str == NULL) {
    return false;
  }

  len = strlen(str);
  if (len == 0) {
    return true;
  }

  for (i = 0; i < len / 2; i++) {
    if (str[i] != str[len - 1 - i]) {
      return false;
    }
  }

  return true;
} //fixed
