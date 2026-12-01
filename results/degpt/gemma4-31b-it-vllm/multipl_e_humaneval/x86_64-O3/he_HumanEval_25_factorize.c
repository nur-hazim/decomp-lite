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

  // Handle factors of 2
  if ((n & 1) == 0) {
    while ((n & 1) == 0) {
      factors[factor_count++] = 2;
      n /= 2;
    }
    // Optimization: check if remaining value is small enough to skip loop
    if ((long)n < 0x12) {
      if ((long)n > 3) {
        factors[factor_count++] = n;
      }
    } else {
      goto LAB_001011cd;
    }
  } else {
    // Handle small odd numbers
    if ((long)n > 8) goto LAB_001011cd;
    factors[factor_count++] = n;
  }

  goto LAB_0010121a;

LAB_001011cd:
  // Trial division for odd prime factors
  for (ulong divisor = 3; (long)(divisor * divisor) <= (long)n; divisor += 2) {
    while (n % divisor == 0) {
      factors[factor_count++] = divisor;
      n /= divisor;
    }
  }
  // Add final remaining prime factor
  if ((long)n > 1) {
    factors[factor_count++] = n;
  }

LAB_0010121a:
  // Shrink buffer to fit the actual number of factors found
  ulong *resized_factors = realloc(factors, factor_count * 8);
  if (resized_factors == (ulong *)0x0) {
    resized_factors = factors;
  }

  // Pack pointer to factors and the count into the return structure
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
    if ((long)n > 8) goto LAB_001011cd;
    factors[factor_count++] = n;
  }

  goto LAB_0010121a;

LAB_001011cd:
  for (ulong divisor = 3; (long)(divisor * divisor) <= (long)n; divisor += 2) {
    while (n % divisor == 0) {
      factors[factor_count++] = divisor;
      n /= divisor;
    }
  }
  if ((long)n > 1) {
    factors[factor_count++] = n;
  }

LAB_0010121a:
  ulong *resized_factors = realloc(factors, factor_count * 8);
  if (resized_factors == (ulong *)0x0) {
    resized_factors = factors;
  }

  result_struct._0_8_ = resized_factors;
  result_struct._8_8_ = factor_count;
  return result_struct;
}
