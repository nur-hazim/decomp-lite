double find_min_diff_pair_smaller_val(double *data_array, long array_length)
{
  double min_val_of_pair = 0.0; // Stores the result (minimum value of the pair)
  double min_diff = INITIAL_MIN_DIFF; // Threshold or current minimum difference

  // Check if the input array is not empty
  if (array_length != 0) {
    // Outer loop to iterate through each element
    for (long i = 0; i < array_length; i++) {
      double val_i = data_array[i];
      // Inner loop to compare the current element with all subsequent elements
      for (long j = i + 1; j < array_length; j++) {
        double val_j = data_array[j];
        
        // Calculate absolute difference using a bitmask (DAT_00102010)
        double abs_diff = (double)((ulong)(val_i - val_j) & ABS_MASK);
        
        // If the current difference is smaller than the stored minimum (or if min is negative)
        if ((min_diff < 0.0 || abs_diff < min_diff)) {
          min_diff = abs_diff; // Update minimum difference
          min_val_of_pair = (val_i < val_j) ? val_i : val_j; // Store the smaller value of the pair
        }
      }
    }
  }
  return min_val_of_pair; // Return the smaller value of the pair with the minimum difference
}
