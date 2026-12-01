void calculate_normalized_rank_sum(double *reference_array, int *ref_array_size, long data_stream_ptr, int *num_elements, double *result_out)
{
  double total_sum = 0.0;
  int n_elements = *num_elements; // Number of elements to process from the data source
  int array_size = *ref_array_size;  // Size of the reference array (param_1)

  if (n_elements > 0) {
    // Iterate through each element in the input data stream
    for (int i = 0; i < n_elements; i++) {
      int count = 0;
      if (array_size >= 1) {
        // Access double value from memory address calculated by offset
        double val = *(double *)(data_stream_ptr + i * 8);
        
        // Compare current value against all elements in the reference array
        for (int j = 0; j < array_size; j++) {
          if (val < reference_array[j]) {
            count++; // Increment if value is smaller
          } else if (val > reference_array[j]) {
            count--; // Decrement if value is larger
          }
        }
      }
      // Accumulate the normalized count for the current element
      total_sum += (double)count / (double)n_elements;
    }
  }
  // Calculate and store the final average result
  *result_out = total_sum / (double)array_size;
}
