undefined * is_range_diff_prime(long min_bound, long max_bound, long lower_limit, long upper_limit)
{
  // Clamp param_3 to be at least param_1
  if (lower_limit < min_bound) lower_limit = min_bound;
  // Clamp param_4 to be at most param_2
  if (max_bound < upper_limit) upper_limit = max_bound;

  // Calculate the difference between the clamped boundaries
  ulong range_diff = upper_limit - lower_limit;

  // Check if the range is valid, greater than 3, and odd
  if (lower_limit <= upper_limit && range_diff > 1 && range_diff > 3 && (range_diff & 1) != 0) {
    long divisor = 2;
    do {
      divisor++;
      // Trial division: check if the square of the divisor exceeds the value
      if (divisor * divisor >= (long)range_diff) {
        // If it's not a perfect square, it's prime
        if (divisor * divisor != range_diff) {
          return &true_val;
        }
        break;
      }
    } while ((long)range_diff % divisor != 0); // Continue if not divisible
    
    // If the loop exited because a divisor was found, it is composite
    if ((long)range_diff % divisor == 0) {
      return &true_val; 
    }
  }
  // Return default value if conditions aren't met or value is composite
  return &false_val;
}
