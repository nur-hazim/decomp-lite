undefined8 find_closest_pair_value(long data_array, long array_size)
{
  double min_diff = DAT_00102000; // Initialize minimum difference tracker
  undefined4 result_low = 0;         // Lower 32 bits of the result value
  undefined4 result_high = 0;         // Upper 32 bits of the result value

  // Outer loop: iterate through the array starting from the second element
  for (long i = 1; i != array_size; i++) {
    // Inner loop: compare current element with subsequent elements
    for (long j = i; j != array_size; j++) {
      // Load double precision values from the provided memory address
      double val_i = *(double *)(data_array - 8 + i * 8);
      double val_j = *(double *)(data_array + j * 8);
      
      // Calculate difference and apply bitmasking/concatenation logic
      double current_diff = (double)CONCAT44((uint)((ulong)(val_i - val_j) >> 0x20) & DAT_00102010._4_4_,
                                      SUB84(val_i - val_j, 0) & (uint)DAT_00102010);

      // Check if the calculated difference is the new minimum
      if ((min_diff < 0.0 || current_diff < min_diff)) {
        min_diff = current_diff; // Update minimum difference
        
        // Store the bits of the first value (dVar1)
        result_low = SUB84(val_i, 0);
        result_high = (int)((ulong)val_i >> 0x20);
        
        // If dVar2 is smaller or equal, store the bits of dVar2 instead
        if (val_j <= val_i) {
          result_low = SUB84(val_j, 0);
          result_high = (int)((ulong)val_j >> 0x20);
        }
      }
    }
  }
  // Return the combined 64-bit result
  return CONCAT44(result_high, result_low);
}
