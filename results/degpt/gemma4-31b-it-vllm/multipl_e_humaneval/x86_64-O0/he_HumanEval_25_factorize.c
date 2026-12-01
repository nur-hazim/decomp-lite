\*
undefined1 [16] get_prime_factors(ulong param_1)
{
  undefined1 result [16];
  void *factors_array;
  long factor_count = 0; // Counter for number of prime factors found
  long remaining_value = number; // Working copy of the input number
  long divisor;

  // Handle cases where input is less than 2 (no prime factors)
  if ((long)number < 2) {
    factors_array = (void *)0x0;
  }
  else {
    // Allocate initial buffer to store prime factors
    factors_array = malloc(0x200);
    if (factors_array == (void *)0x0) {
      // local_38 is already 0
    }
    else {
      // Extract all factors of 2
      while ((remaining_value & 1) == 0) {
        *(long *)((long)factors_array + factor_count * 8) = 2;
        factor_count++;
        remaining_value /= 2;
      }
      // Extract odd prime factors using trial division
      for (divisor = 3; divisor * divisor <= remaining_value; divisor += 2) {
        while (remaining_value % divisor == 0) {
          *(long *)((long)factors_array + factor_count * 8) = divisor;
          factor_count++;
          remaining_value /= divisor;
        }
      }
      // If remaining value is > 1, it is the final prime factor
      if (remaining_value > 1) {
        *(long *)((long)factors_array + factor_count * 8) = remaining_value;
        factor_count++;
      }
      // Clean up if no factors were found
      if (factor_count == 0) {
        free(factors_array);
        factors_array = (void *)0x0;
      }
      else {
        // Shrink the allocated buffer to fit the exact number of factors found
        void *temp_ptr = realloc(factors_array, factor_count * 8);
        if (temp_ptr != (void *)0x0) {
          factors_array = temp_ptr;
        }
      }
    }
  }
  // Return a structure containing the pointer to the factors array and the count
  result._0_8_ = factors_array;
  result._8_8_ = factor_count;
  return result;
}
*\ 
 

undefined1 [16] get_prime_factors(ulong number)
{
  undefined1 result [16];
  void *factors_array;
  long factor_count = 0;
  long remaining_value = number;
  long divisor;

  if ((long)number < 2) {
    factors_array = (void *)0x0;
  }
  else {
    factors_array = malloc(0x200);
    if (factors_array == (void *)0x0) {
      // local_38 is already 0
    }
    else {
      while ((remaining_value & 1) == 0) {
        *(long *)((long)factors_array + factor_count * 8) = 2;
        factor_count++;
        remaining_value /= 2;
      }
      for (divisor = 3; divisor * divisor <= remaining_value; divisor += 2) {
        while (remaining_value % divisor == 0) {
          *(long *)((long)factors_array + factor_count * 8) = divisor;
          factor_count++;
          remaining_value /= divisor;
        }
      }
      if (remaining_value > 1) {
        *(long *)((long)factors_array + factor_count * 8) = remaining_value;
        factor_count++;
      }
      if (factor_count == 0) {
        free(factors_array);
        factors_array = (void *)0x0;
      }
      else {
        void *temp_ptr = realloc(factors_array, factor_count * 8);
        if (temp_ptr != (void *)0x0) {
          factors_array = temp_ptr;
        }
      }
    }
  }
  result._0_8_ = factors_array;
  result._8_8_ = factor_count;
  return result;
}
