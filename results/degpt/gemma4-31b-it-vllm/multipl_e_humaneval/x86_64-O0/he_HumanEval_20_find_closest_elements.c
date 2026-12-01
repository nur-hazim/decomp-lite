\*
undefined1 [16] find_closest_pair(long param_1, ulong element_count)
{
  double closest_low, closest_high;
  double min_distance = INITIAL_MIN_DIFF; // Initialize minimum difference from global constant
  undefined1 pair_result [16];

  closest_low = 0.0;
  closest_high = 0.0;

  // Nested loop to compare all pairs in the input array
  for (ulong idx1 = 0; idx1 < element_count; idx1++) {
    for (ulong idx2 = idx1 + 1; idx2 < element_count; idx2++) {
      // Access double values from the byte-addressed buffer
      double val1 = *(double *)(data_buffer + idx1 * 8);
      double val2 = *(double *)(data_buffer + idx2 * 8);
      
      // Calculate difference and apply a bitmask (likely for absolute value or precision)
      double current_diff = (double)((ulong)(val1 - val2) & DIFF_MASK);

      // Update min_val and max_val if a smaller positive difference is found
      if ((min_distance < 0.0 || current_diff < min_distance) && val1 < val2) {
        min_distance = current_diff;
        closest_low = val1;
        closest_high = val2;
      }
    }
  }

  // Store results into the return structure
  *.double_0 = closest_low; // Mapping to auVar4._0_8_
  *.double_8 = closest_high; // Mapping to auVar4._8_8_
  
  // Cast result buffer to double array to store the pair of values
  ((double*)pair_result)[0] = closest_low;
  ((double*)pair_result)[1] = closest_high;
  return pair_result;
}
*\ 
 

undefined1 [16] find_closest_pair(long data_buffer, ulong element_count)
{
  double closest_low, closest_high;
  double min_distance = INITIAL_MIN_DIFF;
  undefined1 pair_result [16];

  closest_low = 0.0;
  closest_high = 0.0;

  for (ulong idx1 = 0; idx1 < element_count; idx1++) {
    for (ulong idx2 = idx1 + 1; idx2 < element_count; idx2++) {
      double val1 = *(double *)(data_buffer + idx1 * 8);
      double val2 = *(double *)(data_buffer + idx2 * 8);
      double current_diff = (double)((ulong)(val1 - val2) & DIFF_MASK);

      if ((min_distance < 0.0 || current_diff < min_distance) && val1 < val2) {
        min_distance = current_diff;
        closest_low = val1;
        closest_high = val2;
      }
    }
  }

  *.double_0 = closest_low; // Mapping to auVar4._0_8_
  *.double_8 = closest_high; // Mapping to auVar4._8_8_
  
  // To maintain the exact structure of the original return:
  ((double*)pair_result)[0] = closest_low;
  ((double*)pair_result)[1] = closest_high;
  return pair_result;
}
