undefined * is_range_diff_prime(long lower_bound, long upper_bound, long min_lower, long max_upper)
{
  // Ensure param_1 is at least param_3
  if (lower_bound < min_lower) lower_bound = min_lower;
  // Ensure param_2 is at most param_4
  if (max_upper < upper_bound) upper_bound = max_upper;

  // Calculate the difference between the adjusted boundaries
  upper_bound -= lower_bound;

  // If the difference is less than 2, it is not a prime number
  if (upper_bound < 2) {
    return &false_val; // Return False/Failure
  }

  // Trial division to check if param_2 is a prime number
  for (long i = 2; i * i <= upper_bound; i++) {
    if (upper_bound % i == 0) {
      return &false_val; // Return False/Failure if divisible
    }
  }

  // Return True/Success if param_2 is prime
  return &true_val;
}
