ulong calculate_dot_product(long vector_length, long array_a_ptr, long stride_a, long array_b_ptr, long stride_b)
{
  long offset_b, index, offset_a;
  float *ptr_b, *ptr_a;
  float val_a, val_b;
  float local_accumulator = 0.0f;
  ulong return_value = 0;

  global_dot_product = 0.0; // Initialize global accumulator
  if (0 < vector_length) {
    // Case 1: Non-standard strides or offsets
    if ((stride_a != 1) || (stride_b != 1)) {
      // Calculate starting offsets based on negative strides
      offset_a = (stride_a < 0) ? (1 - vector_length) * stride_a + 1 : 1;
      offset_b = (stride_b < 0) ? (1 - vector_length) * stride_b + 1 : 1;
      
      // Initialize pointers to the start of the data arrays
      ptr_a = (float *)(array_a_ptr - 4 + offset_a * 4);
      ptr_b = (float *)(array_b_ptr - 4 + offset_b * 4);
      
      global_dot_product = 0.0;
      index = 0;
      do {
        val_a = *ptr_a;
        val_b = *ptr_b;
        ptr_a = ptr_a + stride_a; // Advance pointer by stride
        ptr_b = ptr_b + stride_b; // Advance pointer by stride
        global_dot_product = global_dot_product + val_a * val_b; // Dot product accumulation
        index++;
      } while (vector_length != index);
      
      // Store final index/offset metadata in global variables
      final_offset_a = stride_a * (index - 1) + stride_a + offset_a;
      current_index = index + 1;
      final_offset_b = stride_b * (index - 1) + stride_b + offset_b;
      return (ulong)(uint)global_dot_product;
    }
    
    // Case 2: Optimized path for unit strides (param_3 == 1 && param_5 == 1)
    offset_a = vector_length % 5; // Handle remainder for loop unrolling
    if (offset_a == 0) {
      current_index = 1;
    } else {
      offset_b = 0;
      do {
        // Process remaining elements (1-4)
        local_accumulator += *(float *)(array_a_ptr + offset_b * 4) * *(float *)(array_b_ptr + offset_b * 4);
        offset_b++;
      } while (offset_a != offset_b);
      current_index = offset_a + 1;
      if (vector_length < 5) {
        current_index = offset_a;
        global_dot_product = local_accumulator;
        return 0; 
      }
    }
    
    // Loop unrolling: Process 5 elements per iteration for performance
    do {
      index = current_index * 4;
      local_accumulator += *(float *)(array_a_ptr - 4 + index) * *(float *)(array_b_ptr - 4 + index) +
                     *(float *)(array_a_ptr + index) * *(float *)(array_b_ptr + index) +
                     *(float *)(array_a_ptr + 4 + index) * *(float *)(array_b_ptr + 4 + index) +
                     *(float *)(array_a_ptr + 8 + index) * *(float *)(array_b_ptr + 8 + index) +
                     *(float *)(array_a_ptr + 0xc + index) * *(float *)(array_b_ptr + 0xc + index);
      current_index += 5;
      global_dot_product = local_accumulator;
    } while (current_index <= vector_length);
  }
  return return_value;
}
