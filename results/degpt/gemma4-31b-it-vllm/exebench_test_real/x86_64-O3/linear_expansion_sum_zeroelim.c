int merge_and_diff(int size1, double *arr1, int size2, double *arr2, double *result)
{
  double current_val, prev_sum, temp_sum, val1, accumulated_sum, val2, diff;
  int total_count, result_idx = 0;
  uint idx2, idx1_next, idx1;
  bool is_arr1_smaller;

  // Initialize starting values from input arrays
  prev_sum = *arr1;
  current_val = *arr2;
  is_arr1_smaller = (prev_sum < current_val);

  // Determine which array provides the smaller initial element and set indices
  if (is_arr1_smaller) {
    val1 = arr1[1];
    idx2 = 1;
    idx1_next = 2;
    val2 = current_val;
    current_val = prev_sum;
  } else {
    idx2 = 2;
    idx1_next = 1;
    val2 = arr2[1];
    val1 = prev_sum;
  }

  // Perform first iteration of merge-like comparison and difference calculation
  idx1 = (uint)is_arr1_smaller;
  if (((int)idx1 < size1) && (size2 <= (int)!is_arr1_smaller || (val1 < val2))) {
    accumulated_sum = val1 + current_val;
    prev_sum = accumulated_sum - val1;
    val1 = arr1[is_arr1_smaller ? 2 : 1];
    idx1 = idx1_next;
    idx2 = (uint)!is_arr1_smaller;
  } else {
    accumulated_sum = val2 + current_val;
    prev_sum = accumulated_sum - val2;
    val2 = arr2[is_arr1_smaller ? 1 : 2];
  }

  current_val = current_val - prev_sum;
  total_count = 2;
  int iVar9 = size1 + size2;
  prev_sum = accumulated_sum;

  // Handle short input cases
  if (iVar9 < 3) {
    if (current_val == 0.0) return 1;
    result[1] = current_val;
    result_idx = 1;
  } else {
    // Main loop: merge elements from both arrays based on value comparison
    do {
      if (((int)idx1 < size1) && (size2 <= (int)idx2 || (val1 < val2))) {
        idx1_next = idx1 + 1;
        temp_sum = current_val + val1;
        diff = temp_sum - val1;
        val1 = arr1[(int)idx1_next];
      } else {
        idx2 = idx2 + 1;
        temp_sum = current_val + val2;
        diff = temp_sum - val2;
        val2 = arr2[(int)idx2];
        idx1_next = idx1;
      }
      diff = current_val - diff;
      accumulated_sum = temp_sum + prev_sum;
      current_val = temp_sum;
      // Store non-zero differences in the output array
      if (diff != 0.0) result[result_idx++] = diff;
      total_count++;
      if (total_count == iVar9) break;
      prev_sum = accumulated_sum;
      idx1 = idx1_next;
    } while ((int)idx1 < size1);

    // Process remaining elements in param_4
    double *p4_ptr = arr2 + (int)idx2 + 1;
    do {
      val1 = val2 + current_val;
      accumulated_sum = prev_sum + val1;
      temp_sum = val1 - val2;
      val2 = *p4_ptr++;
      temp_sum = current_val - temp_sum;
      current_val = val1;
      if (temp_sum != 0.0) result[result_idx++] = temp_sum;
      total_count++;
      prev_sum = accumulated_sum;
    } while (total_count < iVar9);

    // Store final remaining value
    if (current_val != 0.0) result[result_idx++] = current_val;
  }

  // Finalize output array with the accumulated sum/difference
  if (accumulated_sum == 0.0) return result_idx;
  result[result_idx] = accumulated_sum;
  return result_idx + 1;
}
