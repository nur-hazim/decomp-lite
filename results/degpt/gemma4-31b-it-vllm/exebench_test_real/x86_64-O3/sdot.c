undefined8 dot_product(ulong length, float *vec_a, long stride_a, float *vec_b, long stride_b)
{
  float sum = 0.0f;
  long i;

  // Check if input length is valid
  if ((long)length < 1) {
    g_result = 0.0;
    return 0;
  }

  // Optimized path for unit strides (dot product)
  if ((stride_a == 1) && (stride_b == 1)) {
    g_index = (long)length % 5;
    long rem = g_index;
    
    // Handle the remainder of the loop unrolling
    if (rem == 0) {
      i = 1;
    } else {
      if (rem == 4) {
        // Sum 4 elements
        float prod_2 = vec_b[2] * vec_a[2];
        float prod_3 = vec_b[3] * vec_a[3];
        sum = prod_2 + vec_b[1] * vec_a[1] + (*vec_b * *vec_a) + prod_3;
      } else {
        // Sum 1 to 3 elements
        sum = *vec_a * *vec_b;
        if (rem != 1) {
          sum += vec_b[1] * vec_a[1];
          if (rem == 3) {
            sum += vec_b[2] * vec_a[2];
          }
        }
      }
      i = rem + 1;
      // Return early if total length is less than the unroll factor
      if ((long)length < 5) {
        g_result = sum;
        return 0; 
      }
    }

    // Loop unrolled by 5 for performance
    while (i <= (long)length) {
      sum += vec_a[i - 1] * vec_b[i - 1] + vec_a[i] * vec_b[i] + 
             vec_a[i + 1] * vec_b[i + 1] + vec_a[i + 2] * vec_b[i + 2] + 
             vec_a[i + 3] * vec_b[i + 3] + vec_a[i + 4] * vec_b[i + 4];
      i += 5;
    }
    g_index = i;
    g_result = sum;
    return 0;
  }

  // General path for non-unit strides (strided dot product)
  long offset2, offset4;
  if (stride_a < 0) {
    // Calculate starting offset for negative stride
    offset2 = (1 - (long)length) * stride_a + 1;
    offset4 = (stride_b < 0) ? (1 - (long)length) * stride_b + 1 : 1;
  } else {
    if (stride_b >= 0) {
      offset2 = 1;
      offset4 = 1;
    } else {
      // Calculate starting offset for negative stride on second array
      offset2 = 1;
      offset4 = (1 - (long)length) * stride_b + 1;
    }
  }

  // Initialize pointers based on calculated offsets
  float *ptr_a = vec_a + offset2 - 1;
  float *ptr_b = vec_b + offset4 - 1;
  float result = 0.0f;

  // Compute strided dot product
  for (ulong idx = 0; idx < length; idx++) {
    result += (*ptr_a) * (*ptr_b);
    ptr_a += stride_a;
    ptr_b += stride_b;
  }

  // Store metadata and final result in global variables
  g_index = length + 1;
  g_result = (float)(int)result;
  g_final_offset_a = stride_a * ((long)length - 1) + stride_a + offset2;
  g_final_offset_b = ((long)length - 1) * stride_b + stride_b + offset4;
  return (undefined8)result;
}
