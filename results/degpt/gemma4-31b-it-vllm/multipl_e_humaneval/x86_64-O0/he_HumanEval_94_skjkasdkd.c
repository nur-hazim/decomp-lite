long sum_digits_of_max_prime(long array_ptr, ulong array_size)
{
  ulong max_prime = 0xffffffffffffffff; // Stores the maximum prime found
  ulong index = 0; // Loop counter/index

  // Iterate through the array of 64-bit unsigned integers
  while (index < array_size) {
    ulong current_val = *(ulong *)(array_ptr + index * 8);
    
    // Primality test for the current element
    if (current_val > 1) {
      bool is_prime = true;
      if (current_val != 2 && current_val != 3) {
        // Eliminate even numbers and multiples of 3
        if ((current_val & 1) == 0 || current_val % 3 == 0) {
          is_prime = false;
        } else {
          // Trial division using 6k +/- 1 optimization
          for (long divisor = 5; divisor * divisor <= (long)current_val; divisor += 6) {
            if (current_val % divisor == 0 || current_val % (divisor + 2) == 0) {
              is_prime = false;
              break;
            }
          }
        }
      }
      
      // If prime, update the maximum prime found so far
      if (is_prime && (max_prime == 0xffffffffffffffff || max_prime < current_val)) {
        max_prime = current_val;
      }
    }
    index++;
  }

  long digit_sum = 0; // Variable to store the sum of digits
  if (max_prime != 0xffffffffffffffff) {
    // Calculate the sum of the digits of the largest prime found
    for (ulong temp_prime = max_prime; temp_prime > 0; temp_prime /= 10) {
      digit_sum += (long)(temp_prime % 10);
    }
  }
  return digit_sum;
}
