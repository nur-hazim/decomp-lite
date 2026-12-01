undefined8 check_palindrome_and_sum(long array_ptr, ulong array_len, long sum_threshold)
{
  ulong index;
  long total_sum = 0;
  long alt_sum = 0;
  ulong mid_point = array_len >> 1; // Calculate midpoint of the array

  if (mid_point != 0) {
    // Pointer to the last element of the array
    long *end_ptr = (long *)(array_ptr + (array_len * 8) - 8);
    index = 0;
    
    // Check if the array is palindromic (symmetric)
    do {
      if (*(long *)(array_ptr + index * 8) != *end_ptr) {
        return 0; // Return false if symmetry is broken
      }
      index++;
      end_ptr--;
    } while (index != mid_point);

    // Sum elements in pairs from the first half
    index = 0;
    do {
      long *pair_ptr = (long *)(array_ptr + index * 0x10);
      total_sum += *pair_ptr;
      alt_sum += pair_ptr[1];
      index++;
    } while (index < mid_point);

    total_sum += alt_sum; // Combine partial sums
    if (array_len == (mid_point * 2)) goto LAB_00101177; // Skip middle element if length is even
  }

  // Add the middle element if the array length is odd
  if (array_len != 0) {
    total_sum += *(long *)(array_ptr + mid_point * 8);
  }

LAB_00101177:
  // Return a concatenated result: (sum >> 8) and (sum <= param_3)
  return CONCAT71((int7)((ulong)total_sum >> 8), total_sum <= sum_threshold);
}
