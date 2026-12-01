unsigned long _nth_prime(unsigned long n) {
  unsigned long count = 0;
  unsigned long prev = 0;
  unsigned long curr = 1;
  unsigned long temp;
  while (count < n) {
    temp = curr;
    curr += prev;
    prev = temp;
    if (curr > 1) {
      if (curr == 2 || curr == 3) {
        count++;
      } else if (curr % 2 == 0 || curr % 3 == 0) {
        continue;
      } else {
        unsigned long i = 5;
        while (i * i - curr != 0 && i * i < curr) {
          if (curr % i == 0 || curr % (i + 2) == 0) {
            break;
          }
          i += 6;
        }
        if (i * i - curr == 0 || i * i < curr) {
          count++;
        }
      }
    }
  }
  return curr;
}
