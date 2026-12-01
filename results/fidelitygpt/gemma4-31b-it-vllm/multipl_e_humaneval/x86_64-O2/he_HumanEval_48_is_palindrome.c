bool is_palindrome(char *str) //fixed
{
  size_t len;
  char *end;
  char *mid;
  
  if (str == NULL) {
    return false;
  }
  len = strlen(str);
  if ((len != 0) && (len >> 1 != 0)) {
    end = str + (len - 1);
    mid = str + (len >> 1);
    while (*str == *end) {
      str = str + 1;
      end = end - 1;
      if (str == mid) {
        return true;
      }
    }
    return false;
  }
  return (len == 0); //fixed
} //fixed
