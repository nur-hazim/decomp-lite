\*
undefined1 [16] find_min_masked_diff(long param_1, ulong data_len)
{
  double prev_val, curr_val, masked_diff, min_diff;
  ulong i;
  undefined1 result_pair [16];

  // Check if the input array has fewer than 2 elements
  if (data_len <= 1) {
    return (undefined1 [16])0x0;
  }

  // Initialize result buffer and load initial comparison value from global memory
  result_pair._0_8_ = 0;
  result_pair._8_8_ = 0;
  min_diff = DAT_00102000;

  // Iterate through the array of doubles
  for (i = 1; i < data_len; i++) {
    // Load current and previous double values from the pointer
    prev_val = *(double *)(data_ptr + (i * 8) - 8);
    curr_val = *(double *)(data_ptr + i * 8);
    
    // Calculate difference and mask with global constant
    masked_diff = (double)((ulong)(prev_val - curr_val) & DAT_00102010);

    // If the threshold dVar7 is negative, update the result buffer
    if (min_diff < 0.0) {
      // Determine which value is smaller to perform a conditional swap/assignment
      ulong swap_mask = -(ulong)(prev_val < curr_val);
      result_pair._0_8_ = (ulong)prev_val & swap_mask | ~swap_mask & (ulong)curr_val;
      result_pair._8_8_ = ~swap_mask & (ulong)prev_val | (ulong)curr_val & swap_mask;
      min_diff = masked_diff;
    }

    // Inner loop to find the minimum masked difference
    while (i + 1 < data_len) {
      i++;
      curr_val = *(double *)(data_ptr + i * 8);
      masked_diff = (double)((ulong)(prev_val - curr_val) & DAT_00102010);
      
      // Break if the current difference is smaller than the stored minimum
      if (min_diff > masked_diff) break;
      min_diff = masked_diff;
    }
    
    // Return the result buffer if the end of the array is reached
    if (i + 1 == data_len) return result_pair;
  }
  return result_pair;
}
*\ 
 

undefined1 [16] find_min_masked_diff(long data_ptr, ulong data_len)
{
  double prev_val, curr_val, masked_diff, min_diff;
  ulong i;
  undefined1 result_pair [16];

  if (data_len <= 1) {
    return (undefined1 [16])0x0;
  }

  result_pair._0_8_ = 0;
  result_pair._8_8_ = 0;
  min_diff = DAT_00102000;

  for (i = 1; i < data_len; i++) {
    prev_val = *(double *)(data_ptr + (i * 8) - 8);
    curr_val = *(double *)(data_ptr + i * 8);
    masked_diff = (double)((ulong)(prev_val - curr_val) & DAT_00102010);

    if (min_diff < 0.0) {
      ulong swap_mask = -(ulong)(prev_val < curr_val);
      result_pair._0_8_ = (ulong)prev_val & swap_mask | ~swap_mask & (ulong)curr_val;
      result_pair._8_8_ = ~swap_mask & (ulong)prev_val | (ulong)curr_val & swap_mask;
      min_diff = masked_diff;
    }

    while (i + 1 < data_len) {
      i++;
      curr_val = *(double *)(data_ptr + i * 8);
      masked_diff = (double)((ulong)(prev_val - curr_val) & DAT_00102010);
      if (min_diff > masked_diff) break;
      min_diff = masked_diff;
    }
    if (i + 1 == data_len) return result_pair;
  }
  return result_pair;
}
