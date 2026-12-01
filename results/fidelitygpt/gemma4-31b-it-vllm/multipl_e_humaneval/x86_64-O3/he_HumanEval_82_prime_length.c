bool is_prime_length(char *str)
{
  size_t len;
  
  if (str == NULL) {
    return false;
  }
  
  len = strlen(str);
  
  if (len < 2) {
    return false;
  }
  
  if (len == 2) {
    return true;
  }
  
  if ((len & 1) == 0) {
    return false;
  }
  
  if (len > 8) {
    ulong i = 3;
    while (i * i <= len) {
      if (len % i == 0) {
        return false;
      }
      i = i + 2;
    }
  }
  
  return true;
} //fixed
