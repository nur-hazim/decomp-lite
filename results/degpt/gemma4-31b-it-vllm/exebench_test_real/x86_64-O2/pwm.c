void calculate_moments(double offset_val, double scale_val, long data_ptr, uint element_count, double *results_out, int skip_weighting)
{
  double sum_total = 0.0; // Accumulator for sum
  double weighted_sum_1 = 0.0; // Accumulator for first-order weighted sum
  double weighted_sum_2 = 0.0; // Accumulator for second-order weighted sum
  double count_double = (double)(int)element_count; // Cast count to double for division

  // Ensure there are elements to process
  if (0 < (int)element_count) {
    // Case 1: Simple indexing/weighting (param_1 and param_2 are zero)
    if (offset_val == 0.0 && scale_val == 0.0) {
      for (ulong index = 0; index < element_count; ) {
        // Access double value from the base address param_3
        double current_val = *(double *)(data_ptr + index * 8);
        sum_total += current_val;
        int idx_int = (int)index;
        
        if (skip_weighting != 0) {
          index++;
        } else {
          // Calculate weights based on reverse index position
          double weight_val = (double)(int)((element_count - 1) - idx_int);
          weighted_sum_1 += current_val * weight_val;
          weighted_sum_2 += current_val * weight_val * (double)(int)((element_count - 2) - idx_int);
          index++;
          
          // Unreachable block: param_6 is already checked as 0
          if (skip_weighting == 1) { 
            index++;
            weighted_sum_1 += current_val * (double)idx_int;
            weighted_sum_2 += current_val * (double)idx_int * (double)(idx_int - 1);
          }
        }
      }
    } else {
      // Case 2: Complex weighting using param_1 and param_2
      for (ulong index = 1; index < element_count + 1; ) {
        double current_val = *(double *)(data_ptr + (index - 1) * 8);
        sum_total += current_val;
        
        // Calculate a normalized ratio/offset
        double normalized_ratio = ((double)(int)index + offset_val) / (scale_val + count_double);
        
        if (skip_weighting != 0) {
          index++;
        } else {
          // Calculate difference from a global constant (DAT_00102000)
          double diff_val = DAT_00102000 - normalized_ratio;
          weighted_sum_1 += current_val * diff_val;
          weighted_sum_2 += diff_val * current_val * diff_val;
          index++;
          
          // Unreachable block: param_6 is already checked as 0
          if (skip_weighting == 1) { 
            index++;
            weighted_sum_1 += current_val * normalized_ratio;
            weighted_sum_2 += current_val * normalized_ratio * normalized_ratio;
          }
        }
      }
    }
  }

  // Store results: Mean, First Moment/Slope, and Second Moment/Curvature
  *results_out = sum_total / count_double; 
  results_out[1] = (weighted_sum_1 / count_double) / (double)(int)(element_count - 1);
  results_out[2] = (weighted_sum_2 / count_double) / (double)(int)((element_count - 2) * (element_count - 1));
}
