bool is_palindrome(char *str)
{
  size_t len;
  size_t i;
  char *end;
  
  if (str == NULL) {
    return false;
  }
  len = strlen(str);
  if (len > 1) {
    end = str + (len - 1);
    for (i = 0; i < len / 2; i++) {
      if (str[i] != *end) {
        return false;
      }
      end--;
    }
  }
  return true;
} //fixed
