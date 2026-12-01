undefined8 is_string_length_prime(char *input_str)
{
  // Check if the input pointer is NULL
  if (input_str == (char *)0) {
    return 0;
  }

  // Get the length of the input string
  size_t len = strlen(input_str);

  // Lengths less than 2 are not prime
  if (len < 2) {
    return 0;
  }
  // 2 is the only even prime number
  if (len == 2) {
    return 1;
  }
  // Eliminate all other even numbers
  if ((len & 1) == 0) {
    return 0;
  }

  // Trial division: check odd divisors from 3 up to the square root of the length
  for (ulong divisor = 3; divisor * divisor <= len; divisor = divisor + 2) {
    // If divisible by any odd number, the length is not prime
    if (len % divisor == 0) {
      return 0;
    }
  }

  // The length of the string is a prime number
  return 1;
}
