void process_weighted_sums(float weight_factor, long base_address, int element_count, uint parity_count)
{
  int offset_index;
  // Calculate adjusted count based on parity of param_4
  int adjusted_count = parity_count - ((parity_count & 1) == 0);
  offset_index = adjusted_count / 2;

  // Check if the calculated offset is within the bounds of param_3
  if (offset_index < element_count - offset_index) {
    // Calculate base pointer for the target float array using offset 0x6c
    float *target_ptr = (float *)(base_address + 0x6c + (long)(offset_index << 6) * 4);
    // Compute a scaling factor based on a global constant
    double scaling_factor = (double)GLOBAL_CONSTANT - (double)weight_factor;
    
    // Iterate through the remaining elements of param_3
    for (int loop_index = 0; loop_index < element_count - offset_index; loop_index++) {
      float sum_y = 0.0f;  // Accumulator for Y component
      float sum_z = 0.0f;  // Accumulator for Z component
      float sum_x = 0.0f; // Accumulator for X component

      if (offset_index != 0) {
        // Calculate pointer to source data for the current iteration
        float *source_ptr = (float *)(base_address + 0x6c + (long)(loop_index * 0x40) * 4); 
        
        // Sum weighted values from the source buffer until the boundary is reached
        while (source_ptr != (float *)(((long)(loop_index - offset_index) + (ulong)(uint)(offset_index * 2)) * 0x100 + base_address + 0x6c)) {
          sum_x += weight_factor * *source_ptr;     // Weighted X sum
          sum_y += weight_factor * source_ptr[1];    // Weighted Y sum
          sum_z += weight_factor * source_ptr[2];    // Weighted Z sum
          source_ptr += 0x40;                  // Advance pointer by 64 floats
        }
      }

      float divisor = (float)adjusted_count;
      // Update target values: (Average of accumulated sums) + (Current value * scaling factor)
      *target_ptr = (float)((double)(sum_x / divisor) + (double)*target_ptr * scaling_factor);
      target_ptr[1] = (float)((double)(sum_y / divisor) + (double)target_ptr[1] * scaling_factor);
      target_ptr[2] = (float)((double)(target_ptr[2] * scaling_factor) + (double)(sum_z / divisor));
      
      // Advance target pointer to the next data block
      target_ptr += 0x40;
    }
  }
}
