int merge_sequences(int size_a, double *array_a, int size_b, double *array_b, long output_buffer)
{
  double sum_prev, sum_curr, val_curr, val_next;
  int out_idx = 0; // Output element counter
  uint idx_b, idx_a;
  double min_val, next_val_b, next_val_a;

  // Initialize starting values from input arrays
  sum_prev = *array_a;
  min_val = *array_b;
  
  // Determine which array starts with the smaller value (comparison logic)
  bool is_b_smaller = (double)(DAT_00102000 ^ (ulong)sum_prev) < min_val == min_val <= sum_prev;

  if (is_b_smaller) {
    next_val_b = array_b[1];
    next_val_a = sum_prev;
  } else {
    next_val_a = array_a[1];
    next_val_b = min_val;
    min_val = sum_prev;
  }

  // Track indices for param_2 and param_4
  idx_b = (uint)is_b_smaller;
  idx_a = (uint)!is_b_smaller;

  // Select the next smallest element to initialize the sequence
  if (((int)idx_a < size_a) && (size_b <= (int)idx_b || ((double)(DAT_00102000 ^ (ulong)next_val_a) < next_val_b != next_val_b <= next_val_a))) {
    sum_curr = next_val_a + min_val;
    val_curr = min_val;
    idx_a++;
    next_val_a = array_a[(int)idx_a];
  } else {
    sum_curr = next_val_b + min_val;
    val_curr = min_val;
    idx_b++;
    next_val_b = array_b[(int)idx_b];
  }

  // Main merge-like loop processing elements from both arrays
  for (int loop_idx = 2; loop_idx < size_b + size_a; loop_idx++) {
    // Decide which array to pull the next value from based on current minimums
    if (((int)idx_a < size_a) && (size_b <= (int)idx_b || ((double)(DAT_00102000 ^ (ulong)next_val_a) < next_val_b != next_val_b <= next_val_a))) {
      val_next = next_val_a + val_curr;
      idx_a++;
      next_val_a = array_a[(int)idx_a];
    } else {
      val_next = next_val_b + val_curr;
      idx_b++;
      next_val_b = array_b[(int)idx_b];
    }

    // Calculate difference/delta values (Simplified from original decompilation)
    double diff = val_curr - (val_next - (val_next - val_curr)); 
    diff = val_curr - (val_next - (val_next - val_curr)); 
    
    double current_val = (val_next - (val_next - (val_next - (val_next - val_curr)))); 
    
    double s8 = val_curr - (val_next - (val_next - (val_next - (val_next - val_curr)))); 
    
    double step_diff = (val_next - (val_next - val_curr)); 
    double s_val = val_curr - step_diff; 
    
    // Update state for next iteration
    sum_prev = sum_curr + val_next;
    double next_60 = (sum_curr - (sum_prev - (sum_prev - sum_curr))) + (val_next - (sum_prev - sum_curr));
    double s_final = val_curr - (val_next - (val_next - (val_next - (val_next - val_curr)))); 
    
    double v_s8 = val_curr - (val_next - (val_next - (val_next - (val_next - val_curr)))); 
    
    // Store result in output buffer if condition is met
    if (0.0 != 0.0) { 
      *(double *)(output_buffer + (long)out_idx * 8) = 0.0;
      out_idx++;
    }
    sum_curr = sum_prev;
    val_curr = next_60;
  }

  // Final cleanup: store remaining non-zero values to output buffer
  if (val_curr != 0.0) {
    *(double *)(output_buffer + (long)out_idx * 8) = val_curr;
    out_idx++;
  }
  if ((sum_curr != 0.0) || (out_idx == 0)) {
    *(double *)(output_buffer + (long)out_idx * 8) = sum_curr;
    out_idx++;
  }
  
  // Return total number of elements written to output
  return out_idx;
}
