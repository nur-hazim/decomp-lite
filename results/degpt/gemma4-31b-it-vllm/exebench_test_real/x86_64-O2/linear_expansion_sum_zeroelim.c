int merge_and_diff(int size1, double *arr1, int size2, double *arr2, double *result)
{
  uint idx1 = 0; // Index for param_2 array
  uint idx2 = 0; // Index for param_4 array
  int res_count = 0;  // Output counter for param_5
  int total_processed;
  double current_val, running_sum, temp_sum, next_val2, next_val1;

  // Initialize starting values from input arrays
  current_val = *arr1;
  running_sum = *arr2;

  // Determine which array has the smaller initial element to set the starting sequence
  if (current_val < running_sum) {
    next_val1 = arr1[1];
    next_val2 = running_sum;
    idx1 = 1;
    idx2 = 0;
  } else {
    next_val2 = arr2[1];
    next_val1 = current_val;
    current_val = running_sum;
    idx1 = 0;
    idx2 = 1;
  }

  // Perform first merge-step comparison and update values
  if ((idx1 < (uint)size1) && (size2 <= (int)idx2 || next_val1 < next_val2)) {
    idx1++;
    temp_sum = next_val1 + current_val;
    running_sum = temp_sum - next_val1;
    next_val1 = arr1[idx1];
  } else {
    idx2++;
    temp_sum = next_val2 + current_val;
    running_sum = temp_sum - next_val2;
    next_val2 = arr2[idx2];
  }

  // Calculate initial difference and set loop counter
  current_val = current_val - running_sum;
  total_processed = 2;
  running_sum = temp_sum;

  // Handle small input sets (total elements < 3)
  if (size1 + size2 < 3) {
    if (current_val == 0.0) {
      result[0] = running_sum;
      return 1;
    }
    result[res_count++] = current_val;
  } else {
    // Main processing loop: merge and calculate differences/sums
    do {
      double sum_step, diff_step;
      // Select the smaller element from the current pointers of param_2 and param_4
      if ((idx1 < (uint)size1) && (size2 <= (int)idx2 || next_val1 < next_val2)) {
        idx1++;
        sum_step = current_val + next_val1;
        diff_step = sum_step - next_val1;
        next_val1 = arr1[idx1];
      } else {
        idx2++;
        sum_step = current_val + next_val2;
        diff_step = sum_step - next_val2;
        next_val2 = arr2[idx2];
      }
      
      // Calculate delta and update running total
      diff_step = current_val - diff_step;
      temp_sum = sum_step + running_sum;
      current_val = sum_step;
      
      // Store non-zero results in the output array
      if (diff_step != 0.0) {
        result[res_count++] = diff_step;
      }
      total_processed++;
      running_sum = temp_sum;
    } while (total_processed != size1 + size2);

    // Store final remaining value if non-zero
    if (current_val != 0.0) {
      result[res_count++] = current_val;
    }
  }

  // Store final accumulated sum and return total elements written
  result[res_count++] = running_sum;
  return res_count;
}
