undefined * compare_odd_even_counts(ulong *first_array, long first_array_size, long second_array, ulong second_array_size)
{
  ulong odd_count = 0; // Counter for set bits (odd values) in first array
  ulong even_count = 0; // Counter for unset bits (even values) in second array
  ulong index = 0; // Index for second array

  // Count how many elements in param_1 have the LSB set (are odd)
  if (first_array_size != 0) {
    ulong *end = first_array + first_array_size;
    do {
      odd_count = (odd_count + 1) - (ulong)((*first_array & 1) == 0);
      first_array++;
    } while (first_array != end);
  }

  // Count how many elements in param_3 have the LSB unset (are even)
  if (second_array_size != 0) {
    do {
      even_count = even_count + ((*(ulong *)(second_array + index * 8) & 1) == 0);
      index++;
    } while (index < second_array_size);
  }

  // Return different data pointers based on the comparison of the two counts
  if (odd_count <= even_count) {
    return &DAT_00102000;
  }
  return &DAT_00102004;
}
