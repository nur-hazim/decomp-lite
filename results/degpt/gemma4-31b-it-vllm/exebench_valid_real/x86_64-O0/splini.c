void calculate_weighted_sum(double threshold, long data_array, long weight_array_a, long weight_array_b, int array_size, double *result_out)
{
  double accumulated_sum = 0.0;
  int current_idx = 0;
  int next_idx = 1;

  /* Iterate through the array as long as the current element is less than the threshold param_1 */
  while (next_idx < array_size && *(double *)(data_array + (long)current_idx * 8) < threshold) {
    /* Retrieve values from the double array at indices i and j */
    double current_val = *(double *)(data_array + (long)current_idx * 8);
    double next_val = *(double *)(data_array + (long)next_idx * 8);
    double upper_bound = threshold;

    /* Clamp the upper bound to the next array element if it is within the threshold */
    if ((next_idx < array_size - 1) && (next_val <= threshold)) {
      upper_bound = next_val;
    }

    /* Calculate interpolation weights and interval width */
    double interval_width = next_val - current_val;
    double weight_next = (next_val - upper_bound) / interval_width;
    double weight_curr = (upper_bound - current_val) / interval_width;
    
    /* Precompute squared weights for polynomial calculation */
    double weight_next_sq = weight_next * weight_next;
    double weight_curr_sq = weight_curr * weight_curr;

    /* Perform a weighted numerical integration/summation using constants and array values */
    accumulated_sum += (((*(double *)(weight_array_b + (long)next_idx * 8) *
                  ((weight_curr_sq * weight_curr_sq) / DAT_00102020 - weight_curr_sq / DAT_00102008) +
                 ((double)((ulong)(DAT_00102000 + weight_next_sq * weight_next_sq) ^ DAT_00102010) / DAT_00102020 +
                 weight_next_sq / DAT_00102008) * *(double *)(weight_array_b + (long)current_idx * 8)) * interval_width * interval_width)
                / DAT_00102028 +
               (*(double *)(weight_array_a + (long)current_idx * 8) * (DAT_00102000 - weight_next_sq)) / DAT_00102008 +
               (*(double *)(weight_array_a + (long)next_idx * 8) * weight_curr_sq) / DAT_00102008) * interval_width;

    /* Advance indices to the next interval */
    current_idx++;
    next_idx++;
  }
  /* Store the final accumulated result in the output pointer */
  *result_out = accumulated_sum;
}
