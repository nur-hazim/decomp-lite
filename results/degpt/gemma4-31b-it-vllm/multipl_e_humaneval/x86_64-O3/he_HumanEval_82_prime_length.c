undefined8 is_length_prime(char *input_str)
{
  size_t len;
  ulong divisor;

  // Check if the input pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Get the length of the input string
  len = strlen(input_str);

  // Check if length is greater than 1, not equal to 2, and is an odd number
  if (len > 1 && len != 2 && (len & 1) != 0) {
    if (len > 8) {
      // Range check using magic number multiplication to verify sVar1 bounds
      if (len * -0x5555555555555555 < 0x5555555555555556) {
        return 0;
      }
      // Primality test: check for divisors starting from 5, incrementing by 2
      for (divisor = 5; divisor * divisor <= len; divisor += 2) {
        if (len % divisor == 0) {
          return 0; // Not a prime number
        }
      }
    }
    return 1; // Length is prime or a small odd number
  }

  return 0; // Length is even, 0, 1, or 2
}
