void process_threshold_accumulation(double *source_val, double *buffer_val, double *excess_accumulator, double *result_accumulator)
{
  // Load global configuration constants
  double threshold = THRESHOLD_MIN;
  double scale = SCALE_FACTOR;
  double cap = CAP_FACTOR;
  double current_val = *source_val;
  double temp_excess;

  while (true) {
    // Check if current value is below the threshold
    if (current_val <= threshold) {
      // Determine the minimum between param_2 and current value
      double min_val = (*buffer_val < current_val) ? *buffer_val : current_val;
      *result_accumulator += min_val; // Accumulate to result 4
      *source_val -= min_val; // Deduct from source 1
      *buffer_val = 0.0;        // Reset param_2
      return;
    }

    temp_excess = *buffer_val;
    double scaled_amount = current_val * scale; // Calculate scaled value based on constant dVar2

    // Exit loop if param_2 is insufficient to cover the scaled value
    if (temp_excess < scaled_amount) break;

    // Update totals based on the scaled value
    *result_accumulator += scaled_amount;
    *source_val -= scaled_amount;
    *buffer_val -= scaled_amount;
    
    temp_excess = 0.0;
    // Calculate overflow/excess if param_1 still exceeds the threshold
    if (threshold <= *source_val) {
      temp_excess = *source_val - threshold;
      // Cap the excess value using constant dVar3
      if (current_val * cap <= temp_excess) {
        temp_excess = current_val * cap;
      }
    }

    // Accumulate excess to param_3 and update current tracking value
    *excess_accumulator += temp_excess;
    current_val = *source_val - temp_excess;
    *source_val = current_val;
  }

  // Final cleanup: add remaining minimum of dVar4 or dVar5 to param_4
  if (current_val <= temp_excess) {
    temp_excess = current_val;
  }
  *result_accumulator += temp_excess;
  *source_val -= temp_excess;
}
