int _isPalindrome(char *str) {
  unsigned int i = 0;
  unsigned int ret = 0;
  unsigned int len = 0;
  if (str == NULL) {
    return 0;
  }
  len = strlen(str);
  for (i = 0; i < len / 2; i++) {
    if (str[i] != str[len - i - 1]) {
      ret = 0;
      break;
    }
    ret = i + 1;
  }
  return ret;
}
