void calculate_inner_product(long values1, long keys1, long meta1, long values2, long keys2, long meta2,
                 int meta1_idx, int meta2_idx, double *result, undefined4 *match_found)
{
  // Retrieve start index and limit for the first dataset from param_3
  int idx1 = *(int *)(meta1 + (long)meta1_idx * 4);
  // Retrieve start index for the second dataset from param_6
  int idx2 = *(int *)(meta2 + (long)meta2_idx * 4) - 1;
  // Retrieve the upper bound for the first dataset
  int limit1 = *(int *)(meta1 + 4 + (long)meta1_idx * 4);
  double sum = 0.0;

  if (idx1 < limit1) {
    idx1--;
    do {
      // Check if the current index exceeds the limit of the second dataset
      if (*(int *)(meta2 + 4 + (long)meta2_idx * 4) - 1 <= idx2) break;
      
      // Load keys/identifiers for comparison from param_2 and param_5
      int key1 = *(int *)(keys1 + (long)idx1 * 4);
      int key2 = *(int *)(keys2 + (long)idx2 * 4);
      
      if (key1 == key2) {
        // If keys match, calculate product of corresponding values and accumulate
        sum += *(double *)(values1 + (long)idx1 * 8) * *(double *)(values2 + (long)idx2 * 8);
        idx1++;
        idx2++;
        *match_found = 1; // Set success/match flag
      } else if (key1 < key2) {
        // Advance first pointer if its key is smaller (assuming sorted data)
        idx1++;
      } else {
        // Advance second pointer if its key is smaller
        idx2++;
      }
    } while (idx1 < limit1 - 1);
  }
  // Store the final accumulated result
  *result = sum;
}
