undefined8 is_palindrome_and_sum_check(long array, ulong length, long sum_threshold)
{
  ulong left_index = 0;
  long total_sum;

  // Check if the array (param_1) is a palindrome
  while (left_index < (length >> 1)) {
    // Compare elements from the start and end moving inward
    if (*(long *)(array + left_index * 8) != *(long *)(array + (length - left_index - 1) * 8))
      return 0; // Not a palindrome
    left_index++;
  }

  // Calculate the sum of all elements in the array
  total_sum = 0;
  for (ulong current_index = 0; current_index < length; current_index++) {
    total_sum += *(long *)(array + current_index * 8);
  }

  // Return a combined value: 
  // Bit 0: Boolean result of (sum <= param_3)
  // Higher bits: The sum shifted right by 8 bits
  return CONCAT71((int7)((ulong)total_sum >> 8), total_sum <= sum_threshold);
}
