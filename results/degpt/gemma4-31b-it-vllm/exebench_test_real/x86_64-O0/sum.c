/**
 * Calculates the sum of an array of integers.
 * 
 * @param param_1 Pointer to store the resulting sum
 * @param param_2 Number of elements to process
 * @param param_3 Base address of the integer array
 */
void calculate_array_sum(int *result_sum, int element_count, long array_base_address)
{
  int sum = 0;
  // Iterate through the array based on the provided count
  for (int i = 0; i < element_count; i++) {
    // Calculate offset (index * 4 bytes) and dereference to get the integer value
    sum += *(int *)(array_base_address + (long)i * 4);
  }
  // Store the final sum in the output parameter
  *result_sum = sum;
}
