undefined8 is_prime(ulong number)
{
  // Numbers less than 2 are not prime
  if ((long)number < 2) return 0;
  // 2 and 3 are prime
  if ((long)number < 4) return 1;
  // Eliminate even numbers and multiples of 3
  if (((number & 1) == 0) || ((long)number % 3 == 0)) return 0;

  // Check for primality using 6k +/- 1 optimization
  for (long divisor = 5; divisor * divisor <= (long)number; divisor += 6) {
    // If divisible by i or i + 2, it is not prime
    if (((long)number % divisor == 0) || ((long)number % (divisor + 2) == 0)) {
      return 0;
    }
  }
  // Number is prime
  return 1;
}
