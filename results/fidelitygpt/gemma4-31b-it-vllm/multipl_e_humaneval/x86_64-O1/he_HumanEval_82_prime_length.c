bool is_prime_length(char *str)
{
  size_t len;
  bool is_prime;

  if (str == NULL) {
    return false;
  }

  len = strlen(str);
  is_prime = false;

  if (len > 1) {
    if (len == 2) {
      is_prime = true;
    }
    else if ((len & 1) == 0) {
      is_prime = false;
    }
    else {
      if (len < 9) {
        is_prime = true;
      }
      else {
        if (len % 3 == 0) {
          is_prime = false;
        }
        else {
          size_t divisor = 3;
          do {
            if (len % divisor == 0) {
              return false;
            }
            divisor = divisor + 2;
          } while (len < divisor * divisor);
          is_prime = true;
        }
      }
    }
  }

  return is_prime;
} //fixed
