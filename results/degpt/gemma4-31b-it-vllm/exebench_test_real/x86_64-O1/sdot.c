ulong compute_dot_product(long length, long array_a, long stride_a, long array_b, long stride_b)
{
  long i;

  // Initialize global accumulator to 0.0
  global_sum = 0.0;
  
  // Validate input length; return 0 if length is less than 1
  if (length < 1) {
    return 0;
  }

  // Handle cases with custom strides (non-standard increments)
  if ((stride_a != 1) || (stride_b != 1)) {
    // Calculate starting offsets based on stride direction and length
    offset_a = (stride_a < 0) ? (1 - length) * stride_a + 1 : 1;
    offset_b = (stride_b < 0) ? (1 - length) * stride_b + 1 : 1;
    
    float sum = 0.0f;
    // Compute dot product using dynamic strides for both input arrays
    for (i = 0; i < length; ++i) {
      sum += *(float *)(array_a + (offset_a - 1) * 4) * *(float *)(array_b + (offset_b - 1) * 4);
      offset_a += stride_a;
      offset_b += stride_b;
    }
    processed_count = length + 2;
    global_sum = sum;
    return (ulong)sum; 
  }

  // Handle standard stride (1) case with loop unrolling for optimization
  processed_count = length % 5; // Calculate remainder for prologue
  global_sum = 0.0;
  
  // Prologue: Process remaining elements that don't fit into a block of 5
  for (i = 0; i < processed_count; ++i) {
    global_sum += *(float *)(array_a + i * 4) * *(float *)(array_b + i * 4);
  }

  // Main loop: Process elements in unrolled blocks of 5 to reduce branch overhead
  if (length >= 5) {
    long j = processed_count + 1;
    while (j <= length) {
      global_sum += *(float *)(array_a + (j - 1) * 4) * *(float *)(array_b + (j - 1) * 4) +
                      *(float *)(array_a + j * 4) * *(float *)(array_b + j * 4) +
                      *(float *)(array_a + (j + 1) * 4) * *(float *)(array_b + (j + 1) * 4) +
                      *(float *)(array_a + (j + 2) * 4) * *(float *)(array_b + (j + 2) * 4) +
                      *(float *)(array_a + (j + 3) * 4) * *(float *)(array_b + (j + 3) * 4);
      j += 5;
    }
    processed_count = j;
  }

  // Return the final accumulated sum cast to ulong
  return (ulong)(uint)global_sum;
}
