undefined8 find_duplicate_pairs(double threshold, long data_array, long array_size)
{
  // Iterate through the list of elements
  for (long i = 0; i < array_size; i++) {
    // Compare current element with all subsequent elements to avoid duplicate pairs
    for (long j = i + 1; j < array_size; j++) {
      // Calculate the difference between two double-precision floating point values in the array
      double diff = *(double *)(data_array - 8 + i * 8) - *(double *)(data_array + j * 8);
      
      // Calculate absolute value of the difference and compare it against the threshold (param_1)
      if ((double)CONCAT44((uint)((ulong)diff >> 0x20) & DAT_00102000._4_4_,
                           SUB84(diff, 0) & (uint)DAT_00102000) < threshold) {
        // Return an encoded index/flag if a pair is found within the threshold
        return CONCAT71((int7)((ulong)i >> 8), 1);
      }
    }
  }
  // Return 0 if no pairs meet the criteria
  return 0;
}
