undefined * check_bit_counts(long array1, long array1_size, long array2, long array2_size)
{
  ulong zero_count = 0; // Counter for zeros in the second array
  ulong one_count = 0; // Counter for ones in the first array

  // Count elements with the least significant bit set to 1 in the first array
  for (long i = 0; i < array1_size; i++) {
    one_count += (*(ulong *)(array1 + i * 8) & 1);
  }
  
  // Count elements with the least significant bit set to 0 in the second array
  for (long i = 0; i < array2_size; i++) {
    zero_count += !(*(ulong *)(array2 + i * 8) & 1);
  }

  // Return pointer to DAT_00102000 if ones count <= zeros count, otherwise DAT_00102004
  return (one_count <= zero_count) ? &DAT_00102000 : &DAT_00102004;
}
