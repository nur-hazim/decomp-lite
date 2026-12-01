long sum_digits_of_max_prime(ulong *numbers, long length)
{
  ulong *end_ptr = numbers + length; // Calculate end pointer of the array
  ulong max_prime = 0xffffffffffffffff; // Initialize max value tracker
  ulong num;

  // Return 0 if the array length is zero
  if (length == 0) {
    return 0;
  }

  // Iterate through the array to find the largest prime number
  while (numbers != end_ptr) {
    num = *numbers;
    
    // Skip numbers less than 2 (not prime)
    if (num < 2) {
      numbers++;
      continue;
    }

    if (num > 2) {
      bool is_prime = true;
      // Check if number is odd (even numbers > 2 are not prime)
      if ((current & 1) != 0 && (current != 2)) {
        if (current >= 0x19) {
          // Perform modular arithmetic checks (likely a primality test optimization)
          if ((0x3333333333333332 < current * -0x3333333333333333 + 0x1999999999999999) &&
              (0x2492492492492492 < current * 0x6db6db6db6db6db7 + 0x1249249249249249)) {
            
            // Trial division starting from 5, skipping multiples of 2 and 3
            long i = 5;
            while (i * i <= (long)current) {
              if ((long)current % i == 0 || (long)current % (i + 2) == 0) {
                is_prime = false;
                break;
              }
              i += 6;
            }
          } else {
            is_prime = true; 
          }
        } else {
          is_prime = true;
        }
      } else {
        is_prime = false;
      }

      if (is_prime) {
        // Prime found; proceed to check if it is the maximum
      } else {
        param_1++;
        continue;
      }
    }

    // Update max_val if the current prime is larger than the previous maximum
    if (max_val != 0xffffffffffffffff && current <= max_val) {
      param_1++;
      continue;
    }

    max_val = current;
    param_1++;
  }

  // Calculate the sum of the digits of the final 'current' value
  long sum = 0;
  while (current > 0) {
    sum += current % 10;
    current /= 10;
  }
  return sum;
}
