undefined * is_range_prime(long min_bound, long max_bound, long lower_limit, long upper_limit)
{
  // Clamp param_3 to be at least param_1
  if (lower_limit < min_bound) lower_limit = min_bound;
  // Clamp param_4 to be at most param_2
  if (max_bound < upper_limit) upper_limit = max_bound;

  // Calculate the difference between the clamped bounds
  ulong range_diff = upper_limit - lower_limit;

  // Check if the range is valid, greater than 3, and odd
  if (lower_limit <= upper_limit && range_diff > 1 && range_diff > 3 && (range_diff & 1) != 0) {
    long divisor = 2;
    do {
      divisor++;
      // Check if the current divisor squared exceeds the target value
      if (divisor * divisor >= (long)range_diff) {
        // If it exceeds without being a perfect square, it is prime (or not a perfect square)
        if (divisor * divisor != range_diff) {
          return &TRUE_VAL;
        }
        break;
      }
      // Continue loop if the value is divisible by lVar3
    } while ((long)range_diff % divisor != 0);
  }

  return &FALSE_VAL;
}
