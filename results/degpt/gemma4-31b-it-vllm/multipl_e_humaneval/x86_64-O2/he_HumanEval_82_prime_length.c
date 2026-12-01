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

  // Return 0 if length is less than 3 or if the length is even
  if (len < 2 || len == 2 || (len & 1) == 0) {
    return 0;
  }

  // If length is greater than 8, check if the length is a prime number
  if (len > 8) {
    divisor = 3;
    // Trial division starting from 3, incrementing by 2
    while (divisor * divisor <= len) {
      // If length is divisible by uVar3, it is not prime
      if (len % divisor == 0) {
        return 0;
      }
      divisor = divisor + 2;
    }
  }

  // Return 1 if the length of the string is a prime number
  return 1;
}
