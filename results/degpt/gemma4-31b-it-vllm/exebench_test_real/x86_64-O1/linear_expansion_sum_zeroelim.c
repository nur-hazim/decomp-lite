int merge_and_diff(int size_a, double *array_a, int size_b, double *array_b, long out_buffer)
{
  int out_idx = 0; // Counter for elements written to output buffer
  uint idx_b, idx_a; // Indices for param_4 and param_2 respectively
  double current_val, accumulator, temp_sum, next_b, next_a;

  // Initialize starting values from input arrays
  current_val = *array_a;
  accumulator = *array_b;
  
  // Compare initial elements to determine starting order/branch
  bool is_a_smaller = (current_val < accumulator == (double)((ulong)current_val ^ _DAT_00102000) < accumulator);

  if (is_a_smaller) {
    next_a = array_a[1];
    next_b = accumulator;
    idx_a = 1;
    idx_b = 0;
  } else {
    next_b = array_b[1];
    next_a = current_val;
    current_val = accumulator;
    idx_a = 0;
    idx_b = 1;
  }

  // Perform first iteration of merge-like logic
  if (((int)idx_a < size_a) && ((size_b <= (int)idx_b) || (next_a < next_b == (double)((ulong)next_a ^ _DAT_00102000) < next_b))) {
    temp_sum = next_a + current_val;
    accumulator = temp_sum - next_a;
    idx_a++;
    next_a = array_a[(int)idx_a];
  } else {
    temp_sum = next_b + current_val;
    accumulator = temp_sum - next_b;
    idx_b++;
    next_b = array_b[(int)idx_b];
  }

  // Calculate intermediate differences
  current_val = current_val - accumulator;
  accumulator = temp_sum;

  // Handle small input sets (total size < 3)
  if (size_a + size_b < 3) {
    if (current_val != 0.0) {
      *(double *)(out_buffer + (long)out_idx * 8) = current_val;
      out_idx++;
    }
  } else {
    // Main processing loop for larger input sets
    int loop_count = 2;
    do {
      double sum_val, diff_val;
      // Select next element from either param_2 or param_4 based on comparison
      if (((int)idx_a < size_a) && ((size_b <= (int)idx_b) || (next_a < next_b == (double)((ulong)next_a ^ _DAT_00102000) < next_b))) {
        sum_val = current_val + next_a;
        diff_val = sum_val - next_a;
        idx_a++;
        next_a = array_a[(int)idx_a];
      } else {
        sum_val = current_val + next_b;
        diff_val = sum_val - next_b;
        idx_b++;
        next_b = array_b[(int)idx_b];
      }
      
      diff_val = current_val - diff_val;
      double next_accumulator = sum_val + accumulator;
      current_val = sum_val; 
      
      // Store non-zero results into the output buffer
      if (diff_val != 0.0) {
        *(double *)(out_buffer + (long)out_idx * 8) = diff_val;
        out_idx++;
      }
      loop_count++;
      accumulator = next_accumulator;
    } while (loop_count != size_a + size_b);
    
    // Store final remaining value if non-zero
    if (current_val != 0.0) {
      *(double *)(out_buffer + (long)out_idx * 8) = current_val;
      out_idx++;
    }
  }

  // Final boundary check and return total elements written
  if (accumulator == 0.0 && out_idx != 0) {
    return out_idx;
  }
  *(double *)(out_buffer + (long)out_idx * 8) = accumulator;
  return out_idx + 1;
}
