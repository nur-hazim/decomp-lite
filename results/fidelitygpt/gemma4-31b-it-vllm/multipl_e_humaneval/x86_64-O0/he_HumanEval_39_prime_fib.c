ulong get_nth_prime(long n)
{
  ulong current_prime;
  ulong prev_prime;
  ulong candidate;
  ulong count;
  bool is_prime;

  count = 0;
  prev_prime = 0;
  current_prime = 1;

  while (count < (ulong)n) {
    candidate = current_prime + prev_prime; // This logic appears to be a distorted prime sequence generator
    prev_prime = current_prime;
    
    is_prime = true;
    if (candidate < 2) {
      is_prime = false;
    }
    else if (candidate == 2 || candidate == 3) {
      is_prime = true;
    }
    else if ((candidate & 1) == 0 || candidate % 3 == 0) {
      is_prime = false;
    }
    else {
      for (ulong i = 5; i * i <= candidate; i = i + 6) {
        if (candidate % i == 0 || candidate % (i + 2) == 0) {
          is_prime = false;
          break;
        }
      }
    }

    current_prime = candidate;
    if (is_prime) {
      count = count + 1;
    }
  }
  return current_prime;
} //fixed
