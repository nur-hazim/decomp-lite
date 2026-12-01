undefined * compare_bit_counts(long array1, ulong size1, long array2, ulong size2)
{
  ulong set_bit_count = 0;
  ulong unset_bit_count = 0;

  // Iterate through the first array and count elements with the least significant bit set
  for (ulong i = 0; i < size1; i++) {
    if (*(ulong *)(array1 + i * 8) & 1) {
      set_bit_count++;
    }
  }

  // Iterate through the second array and count elements with the least significant bit NOT set
  for (ulong j = 0; j < size2; j++) {
    if (!(*(ulong *)(array2 + j * 8) & 1)) {
      unset_bit_count++;
    }
  }

  // Return a pointer to a specific data address based on which count is smaller
  return (unset_bit_count < set_bit_count) ? &result_low : &result_high;
}
