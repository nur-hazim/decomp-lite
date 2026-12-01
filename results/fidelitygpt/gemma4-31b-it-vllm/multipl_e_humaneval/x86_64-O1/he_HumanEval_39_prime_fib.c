ulong get_nth_prime_fibonacci(long n)
{
  ulong prev = 0;
  ulong curr = 1;
  ulong next;
  long count = 0;

  if (n < 1) {
    return 1;
  }

  do {
    next = curr + prev;
    if (next > 1) {
      int is_prime = 1;
      if (next >= 4) {
        if ((next & 1) == 0 || next % 3 == 0) {
          is_prime = 0;
        } else {
          for (ulong i = 5; i * i <= next; i += 6) {
            if (next % i == 0 || next % (i + 2) == 0) {
              is_prime = 0;
              break;
            }
          }
        }
      }
      if (is_prime) {
        count++;
      }
    }
    prev = curr;
    curr = next;
  } while (count < n);

  return next;
} //fixed
