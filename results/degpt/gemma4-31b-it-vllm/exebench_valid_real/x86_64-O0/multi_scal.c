void compute_dot_product_intersection(long values_a, long ids_a, long offsets_a, long values_b, long ids_b, long offsets_b,
                 int index_a, int index_b, double *result_sum, undefined4 *match_found_flag)
{
  // Initialize starting indices for two sorted lists based on offset arrays
  undefined4 ptr_a = *(int *)(offsets_a + (long)index_a * 4) - 1;
  undefined4 ptr_b = *(int *)(offsets_b + (long)index_b * 4) - 1;
  double dot_product = 0.0; // Accumulator for the dot product

  // Determine the end boundaries for the two lists
  int end_a = *(int *)(offsets_a + ((long)index_a + 1) * 4) - 1;
  int end_b = *(int *)(offsets_b + ((long)index_b + 1) * 4) - 1;

  // Perform a merge-style intersection of two sorted ID lists
  while (ptr_a < end_a && ptr_b < end_b) {
    // If IDs match, multiply corresponding values and add to sum
    if (*(int *)(ids_a + (long)ptr_a * 4) == *(int *)(ids_b + (long)ptr_b * 4)) {
      dot_product += *(double *)(values_b + (long)ptr_b * 8) * *(double *)(values_a + (long)ptr_a * 8);
      ptr_a++;
      ptr_b++;
      *match_found_flag = 1; // Set flag indicating at least one match was found
    }
    // If left ID is smaller, advance left pointer
    else if (*(int *)(ids_a + (long)ptr_a * 4) < *(int *)(ids_b + (long)ptr_b * 4)) {
      ptr_a++;
    }
    // If right ID is smaller, advance right pointer
    else {
      ptr_b++;
    }
  }
  // Store the final computed dot product result
  *result_sum = dot_product;
}
