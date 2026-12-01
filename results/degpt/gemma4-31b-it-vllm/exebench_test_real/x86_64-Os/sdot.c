float calculate_dot_product(long length, long vec_a, long stride_a, long vec_b, long stride_b)
{
  long i;
  float sum;

  // Initialize global accumulator
  global_accumulator = 0.0;

  // Guard clause: return 0 if length is less than 1
  if (length < 1) {
    return 0.0;
  }

  // Optimized path for unit strides (param_3 == 1 and param_5 == 1)
  if (stride_a == 1 && stride_b == 1) {
    // Handle the remainder of the loop for 5-element unrolling
    global_index = length % 5;
    if (global_index != 0) {
      global_accumulator = 0.0;
      for (i = 0; i < global_index; i++) {
        global_accumulator += *(float *)(vec_a + i * 4) * *(float *)(vec_b + i * 4);
      }
      // If total length is less than 5, return the partial sum immediately
      if (length < 5) {
        return global_accumulator;
      }
    }

    // Loop unrolling by 5 to improve performance (Dot Product)
    sum = global_accumulator;
    for (i = global_index + 1; i <= length; i += 5) {
      sum += *(float *)(vec_a + (i - 1) * 4) * *(float *)(vec_b + (i - 1) * 4) +
               *(float *)(vec_a + i * 4) * *(float *)(vec_b + i * 4) +
               *(float *)(vec_a + (i + 1) * 4) * *(float *)(vec_b + (i + 1) * 4) +
               *(float *)(vec_a + (i + 2) * 4) * *(float *)(vec_b + (i + 2) * 4) +
               *(float *)(vec_a + (i + 3) * 4) * *(float *)(vec_b + (i + 3) * 4);
    }
    global_index = i;
    global_accumulator = sum;
    return global_accumulator;
  }

  // General path for arbitrary strides (param_3 and param_5)
  // Calculate initial offsets based on stride direction
  offset_a = (stride_a < 0) ? (1 - length) * stride_a + 1 : 1;
  offset_b = (stride_b < 0) ? (1 - length) * stride_b + 1 : 1;
  
  i = 0;
  sum = 0.0;
  global_index = 1;
  
  // Adjust base pointers by calculated offsets
  vec_a += offset_a * 4;
  vec_b += offset_b * 4;

  // Compute dot product with custom strides
  while (++i <= length) {
    sum += *(float *)(vec_a - 4) * *(float *)(vec_b - 4);
    vec_a += stride_a * 4;
    vec_b += stride_b * 4;
  }

  // Update global state with final indices and result
  global_index = length + 1;
  offset_a = stride_a * length + offset_a;
  offset_b = stride_b * length + offset_b;
  global_accumulator = sum;

  return global_accumulator;
}
