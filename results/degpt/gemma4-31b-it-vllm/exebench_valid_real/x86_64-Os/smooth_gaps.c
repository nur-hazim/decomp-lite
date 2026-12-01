void apply_window_blend(float weight, long data_ptr, int data_count, uint window_size)
{
  // Calculate half-window size, ensuring it handles odd/even param_4
  int half_window = (window_size - ((window_size & 1) == 0)) / 2;
  int full_window = half_window * 2; // Full window width
  
  // Calculate offset pointer for the output/target data
  long target_ptr = data_ptr + (long)(half_window << 6) * 4;
  
  // Precompute weight factor for the current value
  double complement_weight = DAT_00102000 - (double)weight;
  float window_width_f = (float)full_window;

  // Iterate through the data range, excluding the window margins
  for (int i = half_window; i < data_count - half_window; i++) {
    float sum_y = 0.0f, sum_z = 0.0f, sum_x = 0.0f;
    long current_ptr = data_ptr;

    // Accumulate weighted values from the neighborhood window
    for (int j = -half_window; j < half_window; j++) {
      sum_x += *(float *)(current_ptr + 0x6c) * weight; // Accumulate X component
      sum_y += *(float *)(current_ptr + 0x70) * weight;  // Accumulate Y component
      sum_z += *(float *)(current_ptr + 0x74) * weight;  // Accumulate Z component
      current_ptr += 0x100; // Move to next data structure block
    }

    // Apply weighted average blend to the target components
    *(float *)(target_ptr + 0x6c) = (float)((double)*(float *)(target_ptr + 0x6c) * complement_weight + (double)(sum_x / window_width_f));
    *(float *)(target_ptr + 0x70) = (float)((double)*(float *)(target_ptr + 0x70) * complement_weight + (double)(sum_y / window_width_f));
    *(float *)(target_ptr + 0x74) = (float)((double)*(float *)(target_ptr + 0x74) * complement_weight + (double)(sum_z / window_width_f));
    
    // Advance pointers to the next data block
    data_ptr += 0x100;
    target_ptr += 0x100;
  }
}
