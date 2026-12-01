\*
undefined1 [16] get_prime_factors(ulong param_1)
{
  void *factors_buffer;
  long num_factors = 0;
  long divisor;
  undefined1 result_struct[16];

  // Return empty result if input is less than 2 (no prime factors)
  if ((long)number < 2) {
    result_struct._0_8_ = (void *)0x0;
    result_struct._8_8_ = 0;
    return result_struct;
  }

  // Allocate temporary buffer to store prime factors
  factors_buffer = malloc(0x200);
  if (factors_buffer == (void *)0x0) {
    result_struct._0_8_ = (void *)0x0;
    result_struct._8_8_ = 0;
    return result_struct;
  }

  // Handle even numbers: extract all factors of 2
  if ((number & 1) == 0) {
    do {
      num_factors++;
      ((long *)factors_buffer)[num_factors - 1] = 2;
      number /= 2;
    } while ((number & 1) == 0);

    // Trial division for odd factors starting from 3
    if ((long)number > 0x11) {
      divisor = 3;
      do {
        while ((long)number % divisor == 0) {
          num_factors++;
          ((long *)factors_buffer)[num_factors - 1] = divisor;
          number /= divisor;
        }
        divisor += 2;
      } while (divisor * divisor <= (long)number);
    }
  } else if ((long)number <= 8) {
    // Skip trial division for small odd numbers
    goto STORE_FINAL;
  } else {
    // Trial division for odd numbers starting from 3
    divisor = 3;
    do {
      while ((long)number % divisor == 0) {
        num_factors++;
        ((long *)factors_buffer)[num_factors - 1] = divisor;
        number /= divisor;
      }
      divisor += 2;
    } while (divisor * divisor <= (long)number);
  }

STORE_FINAL:
  // If remaining param_1 is > 1, it is the final prime factor
  if ((long)number > 1) {
    ((long *)factors_buffer)[num_factors] = number;
    num_factors++;
  }

  // Finalize memory: free if no factors found, otherwise shrink to fit
  if (num_factors == 0) {
    free(factors_buffer);
    result_struct._0_8_ = (void *)0x0;
  } else {
    void *resized_buffer = realloc(factors_buffer, num_factors * 8);
    result_struct._0_8_ = resized_buffer ? resized_buffer : factors_buffer;
  }

  // Return pointer to factors and the total count
  result_struct._8_8_ = num_factors;
  return result_struct;
}
*\ 
 

undefined1 [16] get_prime_factors(ulong number)
{
  void *factors_buffer;
  long num_factors = 0;
  long divisor;
  undefined1 result_struct[16];

  if ((long)number < 2) {
    result_struct._0_8_ = (void *)0x0;
    result_struct._8_8_ = 0;
    return result_struct;
  }

  factors_buffer = malloc(0x200);
  if (factors_buffer == (void *)0x0) {
    result_struct._0_8_ = (void *)0x0;
    result_struct._8_8_ = 0;
    return result_struct;
  }

  if ((number & 1) == 0) {
    do {
      num_factors++;
      ((long *)factors_buffer)[num_factors - 1] = 2;
      number /= 2;
    } while ((number & 1) == 0);

    if ((long)number > 0x11) {
      divisor = 3;
      do {
        while ((long)number % divisor == 0) {
          num_factors++;
          ((long *)factors_buffer)[num_factors - 1] = divisor;
          number /= divisor;
        }
        divisor += 2;
      } while (divisor * divisor <= (long)number);
    }
  } else if ((long)number <= 8) {
    goto STORE_FINAL;
  } else {
    divisor = 3;
    do {
      while ((long)number % divisor == 0) {
        num_factors++;
        ((long *)factors_buffer)[num_factors - 1] = divisor;
        number /= divisor;
      }
      divisor += 2;
    } while (divisor * divisor <= (long)number);
  }

STORE_FINAL:
  if ((long)number > 1) {
    ((long *)factors_buffer)[num_factors] = number;
    num_factors++;
  }

  if (num_factors == 0) {
    free(factors_buffer);
    result_struct._0_8_ = (void *)0x0;
  } else {
    void *resized_buffer = realloc(factors_buffer, num_factors * 8);
    result_struct._0_8_ = resized_buffer ? resized_buffer : factors_buffer;
  }

  result_struct._8_8_ = num_factors;
  return result_struct;
}
