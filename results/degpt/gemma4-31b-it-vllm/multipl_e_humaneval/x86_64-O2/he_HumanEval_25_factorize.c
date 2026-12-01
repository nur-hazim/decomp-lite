\*
undefined1 [16] get_prime_factors(ulong param_1)
{
  ulong *factors;
  long factor_count = 0;
  undefined1 result_struct [16];

  // Return 0 if input is less than 2
  if ((long)n < 2) return ZEXT816(0);

  // Allocate initial buffer for prime factors
  factors = malloc(0x200);
  if (factors == (ulong *)0x0) return ZEXT816(0);

  // Handle factor 2 separately
  if ((n & 1) == 0) {
    while ((n & 1) == 0) {
      factors[factor_count++] = 2;
      n /= 2;
    }
    // Optimization for small remaining values
    if ((long)n < 0x12) {
      if ((long)n > 3) {
        factors[factor_count++] = n;
      }
    } else {
      goto LAB_001011cd;
    }
  } else {
    // Optimization for small odd values
    if ((long)n <= 8) {
      factors[factor_count++] = n;
    } else {
      goto LAB_001011cd;
    }
  }

  goto LAB_00101210;

LAB_001011cd:
  // Trial division for odd prime factors
  for (ulong divisor = 3; divisor * divisor <= n; divisor += 2) {
    while (n % divisor == 0) {
      factors[factor_count++] = divisor;
      n /= divisor;
    }
  }
  // Add final remaining prime factor
  if (n > 1) {
    factors[factor_count++] = n;
  }

LAB_00101210:
  // Shrink buffer to fit the actual number of factors found
  ulong *resized_factors = realloc(factors, factor_count * 8);
  if (resized_factors == (ulong *)0x0) {
    resized_factors = factors;
  }

  // Pack the pointer to the factors array and the count into the return structure
  result_struct._0_8_ = resized_factors;
  result_struct._8_8_ = factor_count;
  return result_struct;
}
*\ 
 

undefined1 [16] get_prime_factors(ulong n)
{
  ulong *factors;
  long factor_count = 0;
  undefined1 result_struct [16];

  if ((long)n < 2) return ZEXT816(0);

  factors = malloc(0x200);
  if (factors == (ulong *)0x0) return ZEXT816(0);

  if ((n & 1) == 0) {
    while ((n & 1) == 0) {
      factors[factor_count++] = 2;
      n /= 2;
    }
    if ((long)n < 0x12) {
      if ((long)n > 3) {
        factors[factor_count++] = n;
      }
    } else {
      goto LAB_001011cd;
    }
  } else {
    if ((long)n <= 8) {
      factors[factor_count++] = n;
    } else {
      goto LAB_001011cd;
    }
  }

  goto LAB_00101210;

LAB_001011cd:
  for (ulong divisor = 3; divisor * divisor <= n; divisor += 2) {
    while (n % divisor == 0) {
      factors[factor_count++] = divisor;
      n /= divisor;
    }
  }
  if (n > 1) {
    factors[factor_count++] = n;
  }

LAB_00101210:
  ulong *resized_factors = realloc(factors, factor_count * 8);
  if (resized_factors == (ulong *)0x0) {
    resized_factors = factors;
  }

  result_struct._0_8_ = resized_factors;
  result_struct._8_8_ = factor_count;
  return result_struct;
}
