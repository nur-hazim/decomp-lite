void calculate_weighted_sum(long values_1, long keys_1, long ranges_1, long values_2, long keys_2, long ranges_2,
                 int range_idx_1, int range_idx_2, double *result_out, undefined4 *match_found_flag)
{
  // Extract range boundaries for the first dataset (start and end indices)
  int idx_1 = *(int *)(ranges_1 + (long)range_idx_1 * 4);
  int end_1 = *(int *)(ranges_1 + 4 + (long)range_idx_1 * 4);
  
  // Extract starting index for the second dataset
  int idx_2 = *(int *)(ranges_2 + (long)range_idx_2 * 4) - 1;
  double accumulator = 0.0;

  // Ensure the first range is valid
  if (idx_1 < end_1) {
    idx_1--;
    do {
      // Iterate while within the bounds of the second dataset
      while (*(int *)(ranges_2 + 4 + (long)range_idx_2 * 4) - 1 > idx_2) {
        // Retrieve keys/IDs for comparison from both datasets
        int key_2 = *(int *)(keys_2 + (long)idx_2 * 4);
        int key_1 = *(int *)(keys_1 + (long)idx_1 * 4);
        
        // If keys do not match, break inner loop to advance pointers
        if (key_1 != key_2) break;

        // Match found: accumulate product of corresponding double values (dot product/weighted sum)
        accumulator += *(double *)(values_1 + (long)idx_1 * 8) * *(double *)(values_2 + (long)idx_2 * 8);
        
        // Advance both indices
        idx_1++;
        idx_2++;
        
        // Set flag indicating at least one match was found
        *match_found_flag = 1;
        
        // Exit if the end of the first range is reached
        if (end_1 - 1 <= idx_1) goto LAB_00101205;
      }
      
      // Resolve mismatch by advancing the index of the smaller key (sorted merge-join logic)
      int key_2 = *(int *)(keys_2 + (long)idx_2 * 4);
      int key_1 = *(int *)(keys_1 + (long)idx_1 * 4);
      if (key_1 < key_2) idx_1++;
      else idx_2++;
      
    } while (idx_1 < end_1 - 1);
  }

LAB_00101205:
  // Store the final accumulated result
  *result_out = accumulator;
}
