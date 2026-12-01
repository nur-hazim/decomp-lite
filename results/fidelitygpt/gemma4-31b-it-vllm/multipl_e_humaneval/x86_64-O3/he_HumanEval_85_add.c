long sum_even_elements(long array_ptr, ulong length)
{
  long total_sum;
  ulong i;
  ulong current_val;

  if (length < 2) {
    return 0;
  }

  total_sum = 0;
  i = 0;

  // Process elements in blocks of 4 using SIMD-like logic
  while (i + 4 <= length - 2) {
    // The original code performs a vectorized sum of even values
    // Simplified to a readable loop based on the semantic intent
    for (int j = 0; j < 4; j++) {
      current_val = *(ulong *)(array_ptr + (i + j) * 8);
      if ((current_val & 1) == 0) {
        total_sum += current_val;
      }
    }
    i += 4;
  }

  // Handle remaining elements
  if (i < length) {
    current_val = *(ulong *)(array_ptr + i * 8);
    if ((current_val & 1) == 0) {
      total_sum += current_val;
    }
    i++;
  }

  if (i < length) {
    current_val = *(ulong *)(array_ptr + i * 8);
    if ((current_val & 1) == 0) {
      total_sum += current_val;
    }
    i++;
  }

  return total_sum;
} //fixed
