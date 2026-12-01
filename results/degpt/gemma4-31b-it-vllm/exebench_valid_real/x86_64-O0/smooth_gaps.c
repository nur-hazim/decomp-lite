void apply_smoothing_filter(float smoothing_factor, long data_buffer, int data_length, uint window_size)
{
  // Ensure radius is odd to maintain a centered window
  int radius = (window_size & 1) ? (int)window_size : (int)window_size - 1;
  int half = radius / 2;

  // Iterate through the data range, avoiding boundaries based on the window half-size
  for (int i = half; i < data_length - half; i++) {
    float sum_x = 0.0f;
    float sum_y = 0.0f;
    float sum_z = 0.0f;

    // Accumulate weighted values from the neighborhood window
    for (int j = -half; j < half; j++) {
      int idx = (j + i) * 0x40; // Calculate offset based on stride of 64
      sum_x += *(float *)(data_buffer + (long)(idx + 0x1b) * 4) * smoothing_factor;
      sum_y += *(float *)(data_buffer + (long)(idx + 0x1c) * 4) * smoothing_factor;
      sum_z += *(float *)(data_buffer + (long)(idx + 0x1d) * 4) * smoothing_factor;
    }

    int base_idx = i * 0x40;
    float weight = (float)(MAX_WEIGHT - (double)smoothing_factor);
    float inv_radius = 1.0f / (float)radius;

    // Apply a weighted average (smoothing filter) to the X, Y, and Z components
    *(float *)(data_buffer + (long)(base_idx + 0x1b) * 4) = (sum_x * inv_radius) + (*(float *)(data_buffer + (long)(base_idx + 0x1b) * 4) * weight);
    *(float *)(data_buffer + (long)(base_idx + 0x1c) * 4) = (sum_y * inv_radius) + (*(float *)(data_buffer + (long)(base_idx + 0x1c) * 4) * weight);
    *(float *)(data_buffer + (long)(base_idx + 0x1d) * 4) = (sum_z * inv_radius) + (*(float *)(data_buffer + (long)(base_idx + 0x1d) * 4) * weight);
  }
}
