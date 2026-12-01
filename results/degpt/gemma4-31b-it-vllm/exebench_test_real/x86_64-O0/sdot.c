void compute_dot_product(long num_elements, long array_a, long stride_a, long array_b, long stride_b)
{
  // Initialize accumulator to 0.0
  accumulator = 0.0;

  if (num_elements > 0) {
    // Check if both stride/step parameters are equal to 1
    if (stride_a == 1 && stride_b == 1) {
      // Handle remaining elements for loop unrolling (modulo 5)
      long rem = num_elements % 5;
      for (i = 0; i < rem; i++) {
        // Dot product of elements at current index
        accumulator += *(float *)(array_a + i * 4) * *(float *)(array_b + i * 4);
      }

      // If total elements are fewer than 5, store result and exit early
      if (num_elements < 5) {
        result = accumulator;
        return;
      }

      // Unrolled loop: process 5 elements per iteration to optimize performance
      for (i = rem + 1; i <= num_elements; i += 5) {
        accumulator += *(float *)(array_a + (i - 1) * 4) * *(float *)(array_b + (i - 1) * 4) +
                       *(float *)(array_a + i * 4) * *(float *)(array_b + i * 4) +
                       *(float *)(array_a + (i + 1) * 4) * *(float *)(array_b + (i + 1) * 4) +
                       *(float *)(array_a + (i + 2) * 4) * *(float *)(array_b + (i + 2) * 4) +
                       *(float *)(array_a + (i + 3) * 4) * *(float *)(array_b + (i + 3) * 4);
      }
    }
    else {
      // Calculate initial offsets based on stride parameters (param_3 and param_5)
      offset_b = (stride_b < 0) ? (1 - num_elements) * stride_b + 1 : 1;
      offset_a = (stride_a < 0) ? (1 - num_elements) * stride_a + 1 : 1;

      // Compute dot product using custom strides for each input array
      for (i = 1; i <= num_elements; i++) {
        accumulator += *(float *)(array_a + (offset_a - 1) * 4) * *(float *)(array_b + (offset_b - 1) * 4);
        // Increment offsets by the specified strides
        offset_a += stride_a;
        offset_b += stride_b;
      }
    }
  }
  // Store final accumulated result in global variable
  result = accumulator;
}
