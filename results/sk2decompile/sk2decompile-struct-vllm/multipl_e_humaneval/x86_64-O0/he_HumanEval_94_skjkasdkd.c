long largest_prime_factor(long *numbers, unsigned long count) {
  long largest = ~0;
  long i;
  long number;
  long factor;
  long sum;
  bool is_prime;
  for (i = 0; i < count; i++) {
    number = numbers[i];
    if (number < 2) {
      continue;
    }
    is_prime = true;
    if (number != 2 && number != 3 && number % 2 == 0 || number % 3 == 0) {
      is_prime = false;
    } else {
      factor = 5;
      while (factor * factor <= number) {
        if (number % factor == 0 || number % (factor + 2) == 0) {
          is_prime = false;
          break;
        }
        factor += 6;
      }
    }
    if (is_prime && (largest == ~0 || number > largest)) {
      largest = number;
    }
  }
  if (largest == ~0) {
    sum = 0;
  } else {
    sum = 0;
    long factor = largest;
    while (factor > 0) {
      sum += factor % 10;
      factor /= 10;
    }
  }
  return sum;
}
