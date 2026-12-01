long count_mismatches(int *data_array, ulong array_size)
{
  long mismatch_count = 0; // Accumulator for differences/mismatches
  ulong processed_elements = 0;
  ulong half_size = array_size >> 1; // Calculate midpoint (half of param_2)

  if (half_size > 1) {
    int *start_ptr = data_array; // Pointer to the start of the array
    int *end_ptr = data_array + (array_size * 2) - 1; // Pointer to the end of the array
    
    // Process array from both ends moving inward in blocks of 4 integers
    do {
      // Load 4 elements from the end
      int end_val0 = *end_ptr;
      int end_val1 = *(end_ptr + 1);
      int end_val2 = *(end_ptr + 2);
      int end_val3 = *(end_ptr + 3);
      
      // Load 4 elements from the start
      int start_val0 = *start_ptr;
      int start_val1 = *(start_ptr + 1);
      int start_val2 = *(start_ptr + 2);
      int start_val3 = *(start_ptr + 3);
      
      start_ptr += 4; // Advance start pointer
      end_ptr -= 4; // Retreat end pointer
      
      // Compare pairs and subtract the count of mismatches from the accumulator
      mismatch_count -= (end_val2 != start_val0) + (end_val3 != start_val1) + (end_val0 != start_val2) + (end_val1 != start_val3);
    } while (start_ptr != data_array + ((array_size >> 2) * 4));
    
    processed_elements = (array_size >> 2) * 2;
    if (half_size == processed_elements) {
      return mismatch_count; // Return if the array was perfectly divisible by the block size
    }
  }

  // Handle remaining elements or center-point comparison
  if (half_size != 0 && *(long *)(data_array + processed_elements * 2) != *(long *)(data_array + ((array_size - 1) - processed_elements) * 2)) {
    return mismatch_count + 1; // Increment result if the middle elements mismatch
  }

  return mismatch_count;
}
