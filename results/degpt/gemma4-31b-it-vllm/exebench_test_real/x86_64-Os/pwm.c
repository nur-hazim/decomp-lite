void calculate_moments(double offset, double scale, long data_ptr, int num_samples, double *results, int weight_direction)
{
  long i;
  double second_moment_acc = 0.0; // Accumulator for second-order moments
  double current_val;
  double first_moment_acc = 0.0; // Accumulator for first-order moments
  double sum_acc = 0.0; // Accumulator for sum (mean)

  // Case 1: Simple index-based weighting
  if (offset == 0.0 && scale == 0.0) {
    for (i = 1; i <= num_samples; i++) {
      current_val = ((double *)data_ptr)[i - 1]; // Get current data element
      sum_acc += current_val;
      
      if (weight_direction == 0) {
        // Weighting based on distance from the end
        double weight1 = (double)(num_samples - (int)i);
        double weight2 = (double)(num_samples - 1 - (int)i);
        first_moment_acc += weight1 * current_val;
        second_moment_acc += weight2 * weight1 * current_val;
      } else if (weight_direction == 1) {
        // Weighting based on distance from the start
        double weight1 = (double)((int)i - 1);
        double weight2 = (double)((int)i - 2);
        first_moment_acc += weight1 * current_val;
        second_moment_acc += weight2 * weight1 * current_val;
      }
    }
  } else {
    // Case 2: Normalized coordinate-based weighting
    for (i = 1; i <= num_samples; i++) {
      current_val = ((double *)data_ptr)[i - 1]; // Get current data element
      sum_acc += current_val;
      
      // Calculate normalized position/weight factor
      double norm_pos = ((double)(int)i + offset) / (scale + (double)num_samples);
      
      if (weight_direction == 0) {
        // Inverse weighting relative to DAT_00102000
        double val = current_val * (DAT_00102000 - norm_pos);
        first_moment_acc += val;
        second_moment_acc += (DAT_00102000 - norm_pos) * val;
      } else if (weight_direction == 1) {
        // Direct weighting
        double val = current_val * norm_pos;
        first_moment_acc += val;
        second_moment_acc += val * norm_pos;
      }
    }
  }

  // Final calculations: Normalize results by sample size and degrees of freedom
  double sample_count_dbl = (double)num_samples;
  *results = sum_acc / sample_count_dbl;                                          // Mean
  results[1] = (first_moment_acc / sample_count_dbl) / (double)(num_samples - 1);             // First normalized moment
  results[2] = (second_moment_acc / sample_count_dbl) / (double)((num_samples - 2) * (num_samples - 1)); // Second normalized moment
}
