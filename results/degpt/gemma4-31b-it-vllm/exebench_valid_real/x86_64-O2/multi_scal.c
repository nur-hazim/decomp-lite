void calculate_weighted_sum(long values1, long keys1, long range1_meta, long values2, long keys2, long range2_meta,
                 int range1_idx, int range2_idx, double *result_sum, undefined4 *match_found)
{
  // Extract range boundaries for the first dataset from param_3
  int idx1 = *(int *)(range1_meta + (long)range1_idx * 4);
  int limit1 = *(int *)(range1_meta + 4 + (long)range1_idx * 4);
  // Extract starting index for the second dataset from param_6
  int idx2 = *(int *)(range2_meta + (long)range2_idx * 4) - 1;
  double accumulator = 0.0;

  // Ensure the first range is valid
  if (idx1 < limit1) {
    idx1--;
    do {
      // Iterate through the second dataset while within its bounds
      while (*(int *)(range2_meta + 4 + (long)range2_idx * 4) - 1 > idx2) {
        // Retrieve keys/IDs for comparison from param_5 and param_2
        int key2 = *(int *)(keys2 + (long)idx2 * 4);
        int key1 = *(int *)(keys1 + (long)idx1 * 4);
        
        // If keys do not match, break inner loop to adjust pointers
        if (key1 != key2) break;

        // Match found: accumulate product of values from param_1 and param_4
        accumulator += *(double *)(values1 + (long)idx1 * 8) * *(double *)(values2 + (long)idx2 * 8);
        *match_found = 1; // Set success/match flag
        
        idx1++;
        idx2++;
        // Exit if the end of the first range is reached
        if (idx1 >= limit1 - 1) goto LAB_001011ff;
      }
      
      // Advance pointers based on key comparison (sorted merge-join logic)
      int key1 = *(int *)(keys1 + (long)idx1 * 4);
      int key2 = *(int *)(keys2 + (long)idx2 * 4);
      if (key1 < key2) idx1++;
      else idx2++;
    } while (idx1 < limit1 - 1);
  }

LAB_001011ff:
  // Store the final accumulated result
  *result_sum = accumulator;
}
