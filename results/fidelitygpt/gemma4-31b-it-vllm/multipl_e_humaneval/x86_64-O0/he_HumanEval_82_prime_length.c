bool is_prime_length(char *str)
{
  size_t len;
  size_t i;
  
  if (str == NULL) {
    return false; //fixed
  }
  
  len = strlen(str);
  if (len < 2) {
    return false; //fixed
  }
  else if (len == 2) {
    return true; //fixed
  }
  else if ((len & 1) == 0) {
    return false; //fixed
  }
  else {
    for (i = 3; i * i <= len; i = i + 2) {
      if (len % i == 0) {
        return false; //fixed
      }
    }
    return true; //fixed
  }
} //fixed
