long sum_digits_of_max_prime(ulong *numbers, long length)
{
  ulong *end_ptr = numbers + length; // Calculate end pointer of the array
  ulong max_prime = 0xffffffffffffffff; // Initialize max with max ulong value (used as a sentinel)
  ulong num;

  if (length == 0) {
    return 0; // Return 0 if array length is 0
  }

  while (numbers != end_ptr) {
    num = *numbers;
    
    // Skip numbers less than 2 (not prime)
    if (num < 2) {
      numbers++;
      continue;
    }

    if (num > 2) {
      // Primality test: check if odd and perform fast modular checks
      if (((num & 1) != 0) &&
          (0x5555555555555554 < num * -0x5555555555555555 + 0x2aaaaaaaaaaaaaaa)) {
        
        if ((long)num >= 0x19) {
          // Further primality filtering using magic numbers (modular arithmetic)
          if ((0x3333333333333332 < num * -0x3333333333333333 + 0x1999999999999999) &&
              (0x2492492492492492 < num * 0x6db6db6db6db6db7 + 0x1249249249249249)) {
            
            // Trial division loop to check for composite numbers
            long divisor = 5;
            while (1) {
              long next_divisor = divisor + 6;
              if (next_divisor * next_divisor - num != 0 && (long)num <= next_divisor * next_divisor) break;
              if ((long)num % next_divisor == 0) break;
              divisor = next_divisor;
              long next_divisor_2 = divisor + 8;
              if ((long)num % next_divisor_2 == 0) break;
              divisor = next_divisor_2;
            }
            if ((long)num % divisor == 0 || (long)num % (divisor + 6) == 0) { 
               // Composite number detected
            }
          }
        }
      }
      
      // If the number is determined to be composite, skip to the next element
      if (!(((num & 1) != 0) && (long)num < 0x19)) {
          numbers++;
          continue;
      }
    }

    // Track the largest prime number found in the array
    if ((max_prime != 0xffffffffffffffff) && ((long)num <= (long)max_prime)) {
      numbers++;
      continue;
    }
    max_prime = num;
    numbers++;
  }

  // Calculate the sum of the digits of the largest prime found
  long digit_sum = 0;
  while (num > 0) {
    digit_sum += num % 10;
    num /= 10;
  }
  return digit_sum;
}
