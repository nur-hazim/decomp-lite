long sum_digits_of_max_prime(ulong *numbers, long count)
{
  ulong *end_ptr = numbers + count; // Calculate the end pointer of the array
  ulong max_prime = 0;              // Store the largest prime number found
  long digit_sum = 0;                // Store the sum of digits of the largest prime

  if (count == 0) {
    return 0;                     // Return 0 if the array is empty
  }

  // Iterate through the array to find the maximum prime number
  while (numbers != end_ptr) {
    ulong current_num = *numbers++;
    bool is_prime = false;

    // Primality test implementation
    if (uVar2 < 2) {
      is_prime = false;           // 0 and 1 are not prime
    } else if (uVar2 < 4) {
      is_prime = true;            // 2 and 3 are prime
    } else if ((uVar2 & 1) == 0 || uVar2 % 3 == 0) {
      is_prime = false;           // Eliminate even numbers and multiples of 3
    } else if (uVar2 < 25) {
      is_prime = true;            // Numbers 5, 7, 11, 13, 17, 19, 23 are prime
    } else if (uVar2 % 5 == 0 || uVar2 % 7 == 0) {
      is_prime = false;           // Eliminate multiples of 5 and 7
    } else {
      // Trial division using 6k +/- 1 optimization
      long i = 5;
      while (i * i <= (long)uVar2) {
        if (uVar2 % i == 0 || uVar2 % (i + 2) == 0) {
          is_prime = false;
          break;
        }
        i += 6;
      }
      if (i * i > (long)uVar2) is_prime = true;
    }

    // Update max_val if a larger prime is found
    if (is_prime && uVar2 > max_val) {
      max_val = uVar2;
    }
  }

  // Calculate the sum of the digits of the maximum prime found
  if (max_val > 0) {
    result = 0;
    while (max_val > 0) {
      result += (long)(max_val % 10);
      max_val /= 10;
    }
  }

  return result;
}
