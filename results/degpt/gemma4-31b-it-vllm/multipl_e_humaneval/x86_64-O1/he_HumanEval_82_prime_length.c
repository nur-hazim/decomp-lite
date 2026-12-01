undefined8 is_length_prime(char *input_str)
{
  size_t len;
  ulong divisor;

  // Check if the input string pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Get the length of the input string
  len = strlen(input_str);

  // Filter for odd numbers greater than 2 (excluding 2)
  if (len > 1 && len != 2 && (len & 1) != 0) {
    // Small odd numbers less than 9 (3, 5, 7) are prime
    if (len < 9) {
      return 1;
    }
    
    // Check if sVar2 is divisible by 3 using a magic constant multiplication
    if (len != (len * 0xaaaaaaaaaaaaaaab & 0xfffffffffffffffe) + len / 3) {
      // Trial division starting from 3
      divisor = 3;
      do {
        divisor = divisor + 2; // Increment by 2 to check only odd divisors
        // Stop if the divisor exceeds the square root of sVar2
        if (len < divisor * divisor) {
          return 1; // No divisors found, number is prime
        }
      } while (len % divisor != 0); // Return 0 if a divisor is found
    }
  }

  // Return 0 if the length is even, composite, or 0/1
  return 0;
}
