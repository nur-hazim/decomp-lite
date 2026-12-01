void process_values(double *val1, double *val2, double *excess_accumulator, double *total_accumulator)
{
  /* Check if param_1 is below or equal to the threshold DAT_00102000 */
  if (*val1 <= THRESHOLD) {
    /* Determine the minimum value between param_1 and param_2 */
    double min_val = (*val1 <= *val2) ? *val1 : *val2;
    *total_accumulator += min_val; // Accumulate minimum into param_4
    *val1 -= min_val; // Subtract minimum from param_1
    *val2 = 0.0;    // Reset param_2 to zero
    return;
  }

  /* Calculate a scaled value of param_1 using multiplier _DAT_00102008 */
  double scaled_val = *val1 * SCALE_FACTOR;
  if (scaled_val <= *val2) {
    /* Transfer scaled value to param_4 and deduct from param_1 and param_2 */
    *total_accumulator += scaled_val;
    *val1 -= scaled_val;
    *val2 -= scaled_val;
    
    double min_val = 0.0;
    /* Calculate excess of param_1 over threshold DAT_00102000 */
    if (THRESHOLD <= *val1) {
      min_val = *val1 - THRESHOLD;
      /* Cap the excess value based on a percentage/limit defined by _DAT_00102010 */
      double limit = *val1 * LIMIT_PERCENT; 
      if (limit <= min_val) {
        min_val = limit;
      }
    }
    *excess_accumulator += min_val; // Accumulate capped excess into param_3
    *val1 -= min_val; // Subtract capped excess from param_1
    
    /* Recursive call to process remaining values */
    process_values(); 
    return;
  }

  /* Fallback: Transfer the minimum of param_1 or param_2 to param_4 */
  double min_val = (*val1 <= *val2) ? *val1 : *val2;
  *total_accumulator += min_val;
  *val1 -= min_val;
}
