void calculate_moments(double offset, double scale, double *input_array, uint count, double *output_results, int direction_flag)
{
  double sum_values = 0.0;  // Accumulator for sum of values
  double sum_weighted_sq = 0.0; // Accumulator for weighted sum (second moment)
  double sum_weighted = 0.0; // Accumulator for weighted sum (first moment)
  double count_double = (double)(int)count; // Cast count to double for division

  // Validate input size
  if ((int)count < 1) {
    goto LAB_001011b0;
  }

  // Case: Zero-offset/Zero-scale parameters
  if (offset == 0.0 && scale == 0.0) {
    if (direction_flag == 0) {
      // Process array in reverse order
      int index_rev = count - 1;
      double index_rev_double = (double)index_rev;
      double *current_ptr = input_array;
      do {
        double current_val = *current_ptr++;
        sum_values += current_val;
        double weighted_val = current_val * index_rev_double;
        sum_weighted += weighted_val;
        sum_weighted_sq += weighted_val * (double)index_rev; 
        index_rev--;
        index_rev_double = (double)index_rev;
      } while (index_rev != -1);
      goto LAB_001011b0;
    } else if (direction_flag == 1) {
      // Process array in forward order
      for (uint index = 0; index < count; index++) {
        double current_val = input_array[index];
        sum_values += current_val;
        double weighted_val = (double)index * current_val;
        sum_weighted += weighted_val;
        sum_weighted_sq += weighted_val * (double)(index - 1);
      }
      goto LAB_001011b0;
    }
  } else {
    // Case: Non-zero offset/scale parameters
    if (direction_flag == 0) {
      // Calculate moments using inverse linear mapping
      for (uint index = 1; index <= count; index++) {
        double current_val = input_array[index - 1];
        sum_values += current_val;
        double weight_factor = DAT_00102000 - ((double)index + offset) / (scale + count_double);
        double weighted_val = current_val * weight_factor;
        sum_weighted += weighted_val;
        sum_weighted_sq += weight_factor * weighted_val;
      }
      goto LAB_001011b0;
    } else if (direction_flag == 1) {
      // Calculate moments using direct linear mapping
      for (uint index = 1; index <= count; index++) {
        double current_val = input_array[index - 1];
        sum_values += current_val;
        double weight_factor = ((double)index + offset) / (scale + count_double);
        double weighted_val = current_val * weight_factor;
        sum_weighted += weighted_val;
        sum_weighted_sq += weighted_val * weight_factor;
      }
      goto LAB_001011b0;
    }
  }

  // Default path: Simple summation of array elements (unrolled loop)
  uint index = 0;
  for (; index + 1 < count; index += 2) {
    sum_values += input_array[index] + input_array[index + 1];
  }
  if (count & 1) {
    sum_values += input_array[count - 1];
  }

LAB_001011b0:
  // Normalize results and store in output array param_5
  *output_results = sum_values / count_double; // Mean/Average
  output_results[1] = (sum_weighted / count_double) / (double)(int)(count - 1); // First normalized moment
  output_results[2] = (sum_weighted_sq / count_double) / (double)(int)((count - 2) * (count - 1)); // Second normalized moment
}
