void calculate_weighted_moments(double offset, double scale, long data_buffer, uint count, double *results, int weight_mode)
{
  double sum = 0.0; // Accumulator for sum (used for mean)
  double second_moment_acc = 0.0; // Accumulator for second-order moment
  double first_moment_acc = 0.0; // Accumulator for first-order moment
  double current_val;
  double norm_pos;

  // Case 1: Simple index-based weighting
  if (offset == 0.0 && scale == 0.0) {
    for (ulong i = 0; i < count; i++) {
      current_val = *(double *)(data_buffer + i * 8); // Load double from buffer
      sum += current_val;
      
      if (weight_mode == 0) {
        // Reverse linear weighting
        double weight = current_val * (double)((int)count - 1 - (int)i);
        first_moment_acc += weight;
        second_moment_acc += weight * (double)((int)count - 2 - (int)i);
      } else if (weight_mode == 1) {
        // Forward linear weighting
        first_moment_acc += current_val * (double)i;
        second_moment_acc += current_val * (double)i * (double)((int)i - 1);
      }
    }
  } 
  // Case 2: Normalized coordinate-based weighting
  else {
    for (uint i = 1; i <= count; i++) {
      current_val = *(double *)(data_buffer + (i - 1) * 8); // Load double from buffer
      sum += current_val;
      
      // Calculate normalized position/weight factor
      norm_pos = ((double)i + offset) / (scale + (double)count);
      
      if (weight_mode == 0) {
        // Inverse normalized weighting
        double weight = current_val * (DAT_00102000 - norm_pos);
        first_moment_acc += weight;
        second_moment_acc += (DAT_00102000 - norm_pos) * weight;
      } else if (weight_mode == 1) {
        // Direct normalized weighting
        first_moment_acc += current_val * norm_pos;
        second_moment_acc += current_val * norm_pos * norm_pos;
      }
    }
  }

  // Final normalization and output assignment
  double count_double = (double)count;
  *results = sum / count_double;                                     // Result 0: Mean
  results[1] = (first_moment_acc / count_double) / (double)(count - 1);         // Result 1: Normalized 1st moment
  results[2] = (second_moment_acc / count_double) / (double)((count - 2) * (count - 1)); // Result 2: Normalized 2nd moment
}
