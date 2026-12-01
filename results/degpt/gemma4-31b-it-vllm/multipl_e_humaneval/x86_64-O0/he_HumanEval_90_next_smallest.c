undefined8 * find_second_minimum(undefined8 *output_buffer, long input_array, ulong array_length)
{
  long min_val;
  long second_min_val;
  bool is_min_set;
  bool is_second_min_set;

  // If there are fewer than 2 elements, clear the output buffer
  if (array_length < 2) {
    for (int i = 0; i < 7; i++) output_buffer[i] = 0;
  }
  else {
    is_min_set = false;
    is_second_min_set = false;
    
    // Iterate through the input array to find the minimum and second minimum values
    for (ulong i = 0; i < array_length; i++) {
      long current_val = *(long *)(input_array + i * 8);
      
      if (!is_min_set) {
        // Initialize the first minimum
        min_val = current_val;
        is_min_set = true;
      }
      else if (current_val < min_val) {
        // Current value is smaller than the minimum; shift min to second_min
        second_min_val = min_val;
        min_val = current_val;
        is_second_min_set = true;
      }
      else if (!is_second_min_set || (current_val > min_val && current_val < second_min_val)) {
        // Current value is the new second minimum (must be greater than min)
        second_min_val = current_val;
        is_second_min_set = true;
      }
    }

    // Store results in the output buffer
    if (is_second_min_set) {
      output_buffer[0] = 2;           // Status/Count indicator
      output_buffer[1] = second_min_val;  // Store the second minimum value
    }
    else {
      output_buffer[0] = SUB1612((undefined1 [16])0x0, 4); // Error/Fallback value
      output_buffer[1] = 0;
    }
    
    // Zero out the remaining elements of the output buffer
    for (int i = 2; i < 7; i++) output_buffer[i] = 0;
  }
  return output_buffer;
}
