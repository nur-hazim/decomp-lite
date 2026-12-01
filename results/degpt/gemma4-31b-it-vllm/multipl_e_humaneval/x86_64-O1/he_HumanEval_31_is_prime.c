undefined8 is_prime(ulong num)
{
  long divisor;

  // Initial checks: must be > 3, odd, and not divisible by 3
  if (num > 3 && (num & 1) != 0 && num % 3 != 0) {
    // Numbers less than 25 that passed above are prime (5, 7, 11, 13, 17, 19, 23)
    if (num < 0x19) {
      return 1;
    }
    // Check divisibility by 5
    if (num % 5 == 0) {
      return 0;
    }
    // Check divisibility by 7
    if (num % 7 == 0) {
      return 0;
    }
    // Trial division using 6k +/- 1 optimization
    for (divisor = 11; ; divisor += 6) {
      // Stop if the divisor squared exceeds the number
      if (num < divisor * divisor) {
        return 1;
      }
      // Check divisibility by 6k - 1
      if (num % divisor == 0) {
        return 0;
      }
      // Check divisibility by 6k + 1
      if (num % (divisor + 2) == 0) {
        return 0;
      }
    }
  }
  // Return 0 if the number is not prime
  return 0;
}
