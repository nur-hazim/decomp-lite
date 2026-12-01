long calculate_power_of_ten(long exponent)
{
  long total;
  long counter;

  // Base case: if input is 1, return 1
  if (exponent == 1) {
    total = 1;
  }
  else {
    // Initialize result to 18 (0x12)
    total = 0x12;
    // Multiply result by 10 for each increment from 2 up to param_1
    for (counter = 2; counter < exponent; counter++) {
      total *= 10;
    }
  }
  return total;
}
