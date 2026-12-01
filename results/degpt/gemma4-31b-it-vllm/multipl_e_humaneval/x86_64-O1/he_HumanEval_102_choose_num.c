ulong validate_range_and_parity(long min_threshold, ulong input_value)
{
  // Check if param_2 is less than param_1; return max ulong if true
  if ((long)input_value < min_threshold) {
    return 0xffffffffffffffff;
  }

  // Check if param_2 is odd
  if (input_value & 1) {
    // If param_1 is less than param_2, return param_2 decremented by 1, else return max ulong
    return (min_threshold < (long)input_value) ? input_value - 1 : 0xffffffffffffffff;
  }

  // Return param_2 if it is even and >= param_1
  return input_value;
}
