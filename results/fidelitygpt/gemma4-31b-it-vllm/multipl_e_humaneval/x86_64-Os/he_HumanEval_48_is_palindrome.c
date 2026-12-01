unsigned long is_palindrome(char *str)
{
  size_t len;
  unsigned long result;
  
  if (str == NULL) {
    return 0;
  }
  
  len = strlen(str);
  if (len != 0) {
    for (result = 0; (len >> 1) != result; result++) {
      if (str[result] != str[len - 1 - result]) {
        return 0; //fixed
      }
    }
    result = 1; //fixed
  } else {
    result = 0; //fixed
  }
  
  return result; //fixed
}
