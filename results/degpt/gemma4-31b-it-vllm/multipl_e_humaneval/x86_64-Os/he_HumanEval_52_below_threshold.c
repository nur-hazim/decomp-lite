undefined8 FUN_001010f9(long array_ptr, long array_len, long threshold_val)
{
  // Iterate through the array to check if any element is smaller than param_3
  for (long index = 0; index < array_len; index++) {
    if (threshold_val > *(long *)(array_ptr + index * 8)) break;
  }

  // Check if the array is empty or if the last element is greater than or equal to param_3
  if (array_len == 0 || (array_len > 0 && threshold_val <= *(long *)(array_ptr + (array_len - 1) * 8))) {
    // This logic preserves the original loop's exit condition for the return value
  }
  
  // Re-verify: if any element in the array is less than param_3, return failure (0)
  for (long index = 0; index < array_len; index++) {
    if (threshold_val > *(long *)(array_ptr + index * 8)) return 0;
  }
  
  // Return a constructed value combining the shifted length and a status flag
  return CONCAT71((int7)((ulong)array_len >> 8), 1);
}
