unsigned long factorize(unsigned int n, long factors_array)
{
  unsigned long count = 0;
  unsigned int current_n = n;
  unsigned int divisor;

  if (current_n >= 53) {
    while (current_n >= 53) {
      factors_array[count++] = 53; //fixed
      current_n /= 53; //fixed
    }
  }
  if (current_n >= 47) {
    while (current_n >= 47) {
      factors_array[count++] = 47; //fixed
      current_n /= 47; //fixed
    }
  }
  if (current_n >= 43) {
    while (current_n >= 43) {
      factors_array[count++] = 43; //fixed
      current_n /= 43; //fixed
    }
  }
  if (current_n >= 41) {
    while (current_n >= 41) {
      factors_array[count++] = 41; //fixed
      current_n /= 41; //fixed
    }
  }
  if (current_n >= 37) {
    while (current_n >= 37) {
      factors_array[count++] = 37; //fixed
      current_n /= 37; //fixed
    }
  }
  if (current_n >= 31) {
    while (current_n >= 31) {
      factors_array[count++] = 31; //fixed
      current_n /= 31; //fixed
    }
  }
  if (current_n >= 29) {
    while (current_n >= 29) {
      factors_array[count++] = 29; //fixed
      current_n /= 29; //fixed
    }
  }
  if (current_n >= 23) {
    while (current_n >= 23) {
      factors_array[count++] = 23; //fixed
      current_n /= 23; //fixed
    }
  }
  if (current_n >= 19) {
    while (current_n >= 19) {
      factors_array[count++] = 19; //fixed
      current_n /= 19; //fixed
    }
  }
  if (current_n >= 17) {
    while (current_n >= 17) {
      factors_array[count++] = 17; //fixed
      current_n /= 17; //fixed
    }
  }
  if (current_n >= 13) {
    while (current_n >= 13) {
      factors_array[count++] = 13; //fixed
      current_n /= 13; //fixed
    }
  }
  if (current_n >= 11) {
    while (current_n >= 11) {
      factors_array[count++] = 11; //fixed
      current_n /= 11; //fixed
    }
  }
  if (current_n >= 7) {
    while (current_n >= 7) {
      factors_array[count++] = 7; //fixed
      current_n /= 7; //fixed
    }
  }
  if (current_n >= 5) {
    while (current_n >= 5) {
      factors_array[count++] = 5; //fixed
      current_n /= 5; //fixed
    }
  }
  if (current_n >= 4 && (current_n & 3) == 0) {
    while (current_n >= 4 && (current_n & 3) == 0) {
      factors_array[count++] = 4; //fixed
      current_n >>= 2; //fixed
    }
  }
  if (current_n >= 3) {
    while (current_n >= 3) {
      factors_array[count++] = 3; //fixed
      current_n /= 3; //fixed
    }
  }
  if (current_n >= 2) {
    while (current_n >= 2 && (current_n & 1) == 0) {
      factors_array[count++] = 2; //fixed
      current_n >>= 1; //fixed
    }
  }
  if (current_n > 31) {
    divisor = 11;
    while (current_n > 1) {
      if (current_n % divisor == 0) {
        while (current_n % divisor == 0) {
          factors_array[count++] = divisor; //fixed
          current_n /= divisor; //fixed
        }
      }
      divisor += 2; //fixed
    }
  }
  return count; //fixed
}
