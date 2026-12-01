uint count_prime_factors(uint number, int *factor_counts)
{
  int count;
  uint temp_val;

  // Initialize output array to zero
  factor_counts[0] = 0;
  factor_counts[1] = 0;
  factor_counts[2] = 0;

  // Process factor of 2
  if ((number & 1) == 0) {
    count = 1;
    if ((int)number < 2) return 1;
    do {
      // Check if only one factor of 2 remains
      if ((int)number >> 1 == 1) {
        factor_counts[0] = count;
        goto LAB_00101146;
      }
      number = (int)number >> 1; // Divide by 2
      count++;
    } while ((number & 1) == 0);
    factor_counts[0] = count - 1;
    
    // Optimized range check/division guard
    if (0x55555555 < number * -0x55555555) goto LAB_00101200;
  } else {
    // Handle odd input cases and boundary checks
    if (0x55555554 < number * -0x55555555 + 0x2aaaaaaa) {
      if (0x33333332 < number * -0x33333333 + 0x19999999) return 1;
      if ((int)number < 2) return 1;
    } else if ((int)number < 2) {
      return 1;
    }
  }

  // Process factor of 3
  count = 1;
  temp_val = number;
  do {
    if ((int)temp_val < 6) {
      factor_counts[1] = count;
      goto LAB_00101146;
    }
    number = temp_val / 3; // Divide by 3
    count++;
    temp_val = number;
  } while (number * -0x55555555 < 0x55555556);
  factor_counts[1] = count - 1;
  number = temp_val / 3;

LAB_00101200:
  // Process factor of 5
  count = 1;
  temp_val = number;
  if (number * -0x33333333 < 0x33333334) {
    do {
      if ((int)temp_val < 10) {
        factor_counts[2] = count;
        goto LAB_00101146;
      }
      number = temp_val / 5; // Divide by 5
      count++;
      temp_val = number;
    } while (number * -0x33333333 < 0x33333334);
    factor_counts[2] = count - 1;
  }

LAB_00101146:
  // Return 0 if fully factored, 1 if remainder exists
  return (uint)(number != 1);
}
