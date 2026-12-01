void calculate_moments(double offset_num, double offset_den, long data_ptr, int num_elements, double *results, int weighting_mode)
{
  double sum_val = 0.0; // Accumulator for sum of values
  double first_moment = 0.0; // Accumulator for first-order moment
  double second_moment = 0.0; // Accumulator for second-order moment
  double current_val;

  // Iterate through the input data array
  for (int i = 1; i <= num_elements; i++) {
    // Load double value from the base address param_3
    current_val = *(double *)(data_ptr + (long)(i - 1) * 8);
    sum_val += current_val;

    // Case: Linear indexing/weighting
    if (offset_num == 0.0 && offset_den == 0.0) {
      if (weighting_mode == 0) {
        // Backward weighting
        double diff = (double)(num_elements - i);
        first_moment += diff * current_val;
        second_moment += (diff - 1.0) * current_val * diff;
      } else if (weighting_mode == 1) {
        // Forward weighting
        double diff = (double)(i - 1);
        first_moment += diff * current_val;
        second_moment += (diff - 1.0) * current_val * diff;
      }
    } else {
      // Case: Normalized coordinate weighting
      double normalized_coord = ((double)i + offset_num) / ((double)num_elements + offset_den);
      if (weighting_mode == 0) {
        // Weight based on distance from a reference constant
        double diff = DAT_00102000 - normalized_coord;
        first_moment += diff * current_val;
        second_moment += diff * current_val * diff;
      } else if (weighting_mode == 1) {
        // Weight based on normalized position
        first_moment += current_val * normalized_coord;
        second_moment += current_val * normalized_coord * normalized_coord;
      }
    }
  }

  // Calculate and store the mean
  *results = sum_val / (double)num_elements;
  // Calculate and store the first-order normalized result (e.g., slope/skew)
  results[1] = (first_moment / (double)num_elements) / (double)(num_elements - 1);
  // Calculate and store the second-order normalized result (e.g., curvature/variance)
  results[2] = (second_moment / (double)num_elements) / (double)((num_elements - 2) * (num_elements - 1));
}
