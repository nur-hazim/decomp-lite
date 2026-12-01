\*
undefined1 [16] find_min_max_pair(long param_1, ulong array_size)
{
  double current_val, next_val, diff_mask, threshold;
  ulong inner_idx, outer_idx, comparison_mask;
  undefined1 result_pair [16];

  // Check if input array size is too small to process
  if (array_size <= 1) {
    return (undefined1 [16])0x0;
  }

  // Initialize result buffer and loop counters
  result_pair._0_8_ = 0;
  result_pair._8_8_ = 0;
  outer_idx = 1;
  threshold = DAT_00102000; // Load initial comparison threshold

LAB_00101140:
  // Load current and next double-precision values from the input buffer
  current_val = *(double *)(input_array + (outer_idx - 1) * 8);
  next_val = *(double *)(input_array + outer_idx * 8);
  
  // Calculate difference and mask with constant (likely extracting sign or specific bits)
  diff_mask = (double)((ulong)(current_val - next_val) & DAT_00102010);
  inner_idx = outer_idx;

  // Conditional update of the result buffer based on threshold
  if (threshold < 0.0) {
    comparison_mask = -(ulong)(current_val < next_val); // Create mask based on comparison
    // Bitwise selection of values to store in the result buffer
    result_pair._0_8_ = (ulong)current_val & comparison_mask | ~comparison_mask & (ulong)next_val;
    result_pair._8_8_ = ~comparison_mask & (ulong)current_val | (ulong)next_val & comparison_mask;
    threshold = diff_mask;
  }

  // Inner loop to iterate through the remaining elements of the array
  do {
    inner_idx++;
    if (inner_idx >= array_size) {
      outer_idx++;
      // Exit condition: outer loop counter reaches array size
      if (outer_idx == array_size) {
        return result_pair;
      }
      goto LAB_00101140;
    }
    // Load next element and calculate difference mask
    next_val = *(double *)(input_array + inner_idx * 8);
    diff_mask = (double)((ulong)(current_val - next_val) & DAT_00102010);
  } while (threshold <= diff_mask); // Continue while current difference is greater than threshold

  return result_pair; // Return the processed result buffer
}
*\ 
 

undefined1 [16] find_min_max_pair(long input_array, ulong array_size)
{
  double current_val, next_val, diff_mask, threshold;
  ulong inner_idx, outer_idx, comparison_mask;
  undefined1 result_pair [16];

  if (array_size <= 1) {
    return (undefined1 [16])0x0;
  }

  result_pair._0_8_ = 0;
  result_pair._8_8_ = 0;
  outer_idx = 1;
  threshold = DAT_00102000;

LAB_00101140:
  current_val = *(double *)(input_array + (outer_idx - 1) * 8);
  next_val = *(double *)(input_array + outer_idx * 8);
  diff_mask = (double)((ulong)(current_val - next_val) & DAT_00102010);
  inner_idx = outer_idx;

  if (threshold < 0.0) {
    comparison_mask = -(ulong)(current_val < next_val);
    result_pair._0_8_ = (ulong)current_val & comparison_mask | ~comparison_mask & (ulong)next_val;
    result_pair._8_8_ = ~comparison_mask & (ulong)current_val | (ulong)next_val & comparison_mask;
    threshold = diff_mask;
  }

  do {
    inner_idx++;
    if (inner_idx >= array_size) {
      outer_idx++;
      if (outer_idx == array_size) {
        return result_pair;
      }
      goto LAB_00101140;
    }
    next_val = *(double *)(input_array + inner_idx * 8);
    diff_mask = (double)((ulong)(current_val - next_val) & DAT_00102010);
  } while (threshold <= diff_mask);

  return result_pair; // Fallthrough logic based on original loop structure
}
