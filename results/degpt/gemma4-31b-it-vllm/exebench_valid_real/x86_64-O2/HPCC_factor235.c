uint count_prime_factors(uint num, int *factors)
{
  int count;
  uint temp_num;

  // Initialize output array to zero
  factors[0] = 0;
  factors[1] = 0;
  factors[2] = 0;

  // Process factor of 2
  if ((num & 1) == 0) {
    count = 1;
    if ((int)num < 2) return 1;
    do {
      // Check if only one factor of 2 remains
      if ((int)num >> 1 == 1) {
        factors[0] = count;
        goto LAB_00101146;
      }
      num = (int)num >> 1; // Divide by 2
      count++;
    } while ((num & 1) == 0);
    factors[0] = count - 1;
    // Optimization check for remaining value
    if (0x55555555 < num * -0x55555555) goto LAB_00101200;
  } else {
    // Fast-path validation for odd numbers
    if (0x55555554 < num * -0x55555555 + 0x2aaaaaaa) {
      if (0x33333332 < num * -0x33333333 + 0x19999999) return 1;
      if ((int)num < 2) return 1;
    } else if ((int)num < 2) {
      return 1;
    }
  }

  // Process factor of 3
  count = 1;
  temp_num = num;
  do {
    if ((int)temp_num < 6) {
      factors[1] = count;
      goto LAB_00101146;
    }
    num = temp_num / 3; // Divide by 3
    count++;
    temp_num = num;
  } while (num * -0x55555555 < 0x55555556);
  factors[1] = count - 1;
  num = temp_num / 3;

LAB_00101200:
  // Process factor of 5
  count = 1;
  temp_num = num;
  if (num * -0x33333333 < 0x33333334) {
    do {
      if ((int)temp_num < 10) {
        factors[2] = count;
        goto LAB_00101146;
      }
      num = temp_num / 5; // Divide by 5
      count++;
      temp_num = num;
    } while (num * -0x33333333 < 0x33333334);
    factors[2] = count - 1;
  }

LAB_00101146:
  // Return 0 if fully factored (param_1 == 1), otherwise return 1
  return (uint)(num != 1);
}
