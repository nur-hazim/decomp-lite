undefined8 check_all_less_than(long array_ptr, ulong array_size, long threshold)
{
  // Iterate through the array of 64-bit integers
  for (ulong index = 0; index < array_size; index++) {
    // Check if the target value is less than or equal to the current element
    if (threshold <= *(long *)(array_ptr + index * 8)) {
      // Return 0 (false) if any element is greater than or equal to param_3
      return 0;
    }
  }
  // Return 1 (true) if all elements are strictly less than param_3
  return 1;
}
