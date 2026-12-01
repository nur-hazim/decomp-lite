uint * calculate_min_max_stats(uint *out_buffer, long src_data, ulong data_count)
{
  long min_val;
  long max_val;
  bool found = false;
  uint stats_buffer[14] = {0}; // Temporary buffer to store results

  // Process data only if the count (param_3) is greater than 1
  if (data_count > 1) {
    for (ulong i = 0; i < data_count; i++) {
      // Access value from the source array (param_2) using 8-byte offsets
      long val = *(long *)(src_data + i * 8);
      
      // Initialize or update the minimum value found
      if (!found || val < min_val) {
        min_val = val;
      }
      // Initialize or update the maximum value found
      if (!found || val > max_val) {
        max_val = val;
      }
      found = true;
    }
    
    // Store status flag: 0 if values were found, 2 otherwise
    stats_buffer[0] = found ? 0 : 2;
    
    // Store the minimum value in multiple positions of the local buffer
    stats_buffer[1] = (uint)min_val; 
    stats_buffer[12] = (uint)min_val; 
  }

  // Copy the local buffer results into the output array (param_1)
  for (int i = 0; i < 14; i++) {
    out_buffer[i] = stats_buffer[i];
  }

  return out_buffer;
}
