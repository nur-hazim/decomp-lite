undefined * is_range_prime_square(long min_bound, long max_bound, long start_range, long end_range)
{
  ulong range_diff;
  long divisor;

  // Ensure param_3 is at least param_1 (lower bound clamp)
  if (start_range < min_bound) start_range = min_bound;
  // Ensure param_4 is at most param_2 (upper bound clamp)
  if (max_bound < end_range) end_range = max_bound;

  // Check if the resulting range is valid
  if (start_range <= end_range) {
    // Calculate the distance between the two points
    range_diff = end_range - start_range;
    
    // Check if distance is greater than 4 and is an odd number
    if (range_diff > 4 && (range_diff & 1) != 0) {
      divisor = 2;
      do {
        divisor++;
        // Optimization: stop loop if divisor squared exceeds the value
        if ((long)range_diff <= divisor * divisor) {
          // If not a perfect square, return failure/specific data pointer
          if (divisor * divisor - range_diff != 0) {
            return &status_fail;
          }
        }
        // Continue loop as long as uVar2 is not divisible by lVar3 (primality test)
      } while ((long)range_diff % divisor != 0);
    }
  }
  // Return success/default data pointer
  return &status_success;
}
