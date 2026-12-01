double calculate_median(undefined8 input_array, ulong array_size)
{
  void *sorted_buffer;
  ulong i;
  long current_val, compare_val, j;
  double median = 0.0;

  // Return 0.0 if the input array size is zero
  if (array_size == 0) {
    return 0.0;
  }

  // Allocate memory for a temporary copy of the array (8 bytes per element)
  sorted_buffer = malloc(array_size * 8);
  if (sorted_buffer != (void *)0x0) {
    // Copy input data from param_1 into the allocated buffer
    __memcpy_chk(0, sorted_buffer, input_array, array_size * 8, array_size * 8);

    // Sort the array using Insertion Sort algorithm
    for (i = 1; i != array_size; i++) {
      current_val = *(long *)((long)sorted_buffer + i * 8); // Current element to place
      j = i - 1;
      do {
        compare_val = *(long *)((long)sorted_buffer + j * 8);
        if (compare_val <= current_val) break; // Element is in correct position
        
        // Shift element to the right
        *(long *)((long)sorted_buffer + j * 8 + 8) = compare_val;
        j--;
      } while (j != 0); 
      
      // Insert the current element into its sorted position
      *(long *)((long)sorted_buffer + j * 8 + 8) = current_val;
    }
    
    // Calculate the median: get the middle element
    median = (double)*(long *)((long)sorted_buffer + (i >> 1) * 8);
    
    // If the number of elements is even, average the two middle elements
    if ((i & 1) == 0) {
      // _DAT_00102000 is likely a constant for 0.5
      median = (median + (double)*(long *)((long)sorted_buffer + (i >> 1) * 8 - 8)) * half_constant;
    }
    
    // Clean up allocated memory
    free(sorted_buffer);
  }
  return median;
}
