void calculate_weighted_sum(long values_a, long keys_a, long bounds_a, long values_b, long keys_b, long bounds_b,
                 int index_a, int index_b, double *result_sum, undefined4 *match_found)
{
  double accumulator = 0.0;
  // Initialize indices based on offsets provided in param_3 and param_6
  int ptr_a = *(int *)(bounds_a + (long)index_a * 4) - 1;
  int ptr_b = *(int *)(bounds_b + (long)index_b * 4) - 1;

  // Iterate while both indices are within their respective bounds
  while (ptr_a < *(int *)(bounds_a + 4 + (long)index_a * 4) - 1 &&
         ptr_b < *(int *)(bounds_b + 4 + (long)index_b * 4) - 1) {
    
    // Retrieve keys/identifiers for comparison from param_5 and param_2
    int key_b = *(int *)(keys_b + (long)ptr_b * 4);
    int key_a = *(int *)(keys_a + (long)ptr_a * 4);

    if (key_a == key_b) {
      // If keys match, calculate product of corresponding doubles and accumulate
      accumulator += *(double *)(values_a + (long)ptr_a * 8) * *(double *)(values_b + (long)ptr_b * 8);
      *match_found = 1; // Set success/match flag
      ptr_a++;
      ptr_b++;
    }
    else if (key_a < key_b) {
      // Advance left index if its key is smaller (assuming sorted arrays)
      ptr_a++;
    }
    else {
      // Advance right index if its key is smaller
      ptr_b++;
    }
  }
  // Store the final accumulated dot product/sum in param_9
  *result_sum = accumulator;
}
