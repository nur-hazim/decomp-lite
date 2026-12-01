ulong ensure_even_range(long min_val, ulong max_val)
{
  // Check if param_1 is less than or equal to param_2
  if (min_val <= (long)max_val) {
    // Check if param_2 is even or if param_1 is strictly less than param_2
    if ((max_val & 1) == 0 || min_val < (long)max_val) {
      // Return param_2 with the least significant bit cleared (ensure even)
      return max_val & ~1UL;
    }
  }
  // Return maximum unsigned long value (0xFFFFFFFFFFFFFFFF) if conditions are not met
  return 0xffffffffffffffff;
}
