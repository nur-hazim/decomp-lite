undefined * compare_bit_counts(ulong *array_one, long size_one, long array_two, ulong size_two)
{
  ulong set_bits_count = 0; // Counter for set bits (1s) in param_1
  ulong unset_bits_count = 0; // Counter for unset bits (0s) in param_3 array
  ulong index = 0; // Loop index for param_3

  // Count how many elements in the first array have the LSB set to 1
  if (size_one != 0) {
    ulong *end = array_one + size_one;
    do {
      set_bits_count += (*array_one & 1);
      array_one++;
    } while (array_one != end);
  }

  // Count how many elements in the second array have the LSB set to 0
  if (size_two != 0) {
    do {
      unset_bits_count += ((*(ulong *)(array_two + index * 8) & 1) == 0);
      index++;
    } while (index < size_two);
  }

  // Return pointer to DAT_00102004 if count of 0s < count of 1s, otherwise DAT_00102000
  return (unset_bits_count < set_bits_count) ? &DAT_00102004 : &DAT_00102000;
}
