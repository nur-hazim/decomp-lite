int merge_and_sum_arrays(int size_a, double *array_a, int size_b, double *array_b, long output_buffer)
{
  // Load obfuscation/masking constants from global memory
  uint mask_low = (uint)DAT_00102000;
  uint mask_high = DAT_00102000._4_4_;
  int output_count = 0; // Output element counter
  uint idx_b, idx_a;
  double current_val, head_b, head_a, running_sum;

  // Initialize pointers to the start of the two input arrays
  head_a = *array_a;
  running_sum = *array_b;
  
  // Perform a masked comparison to determine which array starts with the smaller value
  bool is_b_smaller = head_a < running_sum != (double)CONCAT44((uint)((ulong)head_a >> 0x20) ^ mask_high, SUB84(head_a, 0) ^ mask_low) < running_sum;

  if (is_b_smaller) {
    // param_4 has the smaller initial element
    head_b = array_b[1];
    current_val = running_sum;
    idx_b = 1;
    idx_a = 0;
  } else {
    // param_2 has the smaller initial element
    current_val = head_a;
    head_b = running_sum;
    head_a = array_a[1];
    idx_b = 0;
    idx_a = 1;
  }

  // Select the second smallest element from either array
  if (((int)idx_a < size_a) && ((size_b <= (int)idx_b || (head_a < head_b == (double)CONCAT44((uint)((ulong)head_a >> 0x20) ^ mask_high, SUB84(head_a, 0) ^ mask_low) < head_b)))) {
    idx_a++;
    running_sum = head_a + current_val;
    head_a = array_a[(int)idx_a];
  } else {
    idx_b++;
    running_sum = head_b + current_val;
    head_b = array_b[(int)idx_b];
  }
  current_val = 0.0;

  // Main loop: Merge remaining elements from both arrays based on value
  for (int loop_idx = 2; loop_idx < size_a + size_b; loop_idx++) {
    double next_val;
    // Compare current heads of both arrays and pick the smaller one
    if (((int)idx_a < size_a) && ((size_b <= (int)idx_b || (head_a < head_b == (double)CONCAT44((uint)((ulong)head_a >> 0x20) ^ mask_high, SUB84(head_a, 0) ^ mask_low) < head_b)))) {
      idx_a++;
      next_val = current_val + head_a;
      head_a = array_a[(int)idx_a];
    } else {
      idx_b++;
      next_val = current_val + head_b;
      head_b = array_b[(int)idx_b];
    }
    
    // Calculate differences and running sums (obfuscated arithmetic)
    double diff = current_val - next_val;
    double temp_sum = running_sum + next_val;
    
    // Complex arithmetic sequence that likely resolves to a specific value or delta
    current_val = (running_sum - (temp_sum - (temp_sum - running_sum))) + (next_val - (temp_sum - running_sum));

    // Store non-zero results into the output buffer (param_5)
    if (diff != 0.0) {
      *(double *)(output_buffer + (long)output_count * 8) = diff;
      output_count++;
    }
    running_sum = temp_sum;
  }

  // Handle remaining trailing values
  if (current_val != 0.0) {
    *(double *)(output_buffer + (long)output_count * 8) = current_val;
    output_count++;
  }
  if ((running_sum != 0.0) || (output_count == 0)) {
    *(double *)(output_buffer + (long)output_count * 8) = running_sum;
    output_count++;
  }
  
  // Return the number of elements written to the output buffer
  return output_count;
}
