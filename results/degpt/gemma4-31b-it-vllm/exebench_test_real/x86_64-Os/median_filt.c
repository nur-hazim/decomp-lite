void sort_top_8_values(long input_buffer)
{
  float sorted_values[9];
  long outer_idx, inner_idx, shift_idx;

  // Initialize the temporary array with zeros
  for (outer_idx = 0; outer_idx < 9; outer_idx++) {
    sorted_values[outer_idx] = 0.0f;
  }

  // Process 8 float values from the input buffer
  for (outer_idx = 0; outer_idx < 8; outer_idx++) {
    // Extract float value from memory offset (param_1 + 4 + offset)
    float current_value = *(float *)(input_buffer + 4 + outer_idx * 4);
    bool is_inserted = false;

    // Insertion sort: find the correct position for the current value in descending order
    for (inner_idx = outer_idx - 1; inner_idx >= 0; inner_idx--) {
      if (sorted_values[inner_idx] < current_value) {
        // Shift elements to the right to make space for the new value
        for (shift_idx = outer_idx; shift_idx > inner_idx + 1; shift_idx--) {
          sorted_values[shift_idx] = sorted_values[shift_idx - 1];
        }
        sorted_values[inner_idx + 1] = current_value;
        is_inserted = true;
        break;
      }
    }

    // If the value is the largest seen so far, place it at the beginning
    if (!is_inserted) {
      for (shift_idx = outer_idx; shift_idx > 0; shift_idx--) {
        sorted_values[shift_idx] = sorted_values[shift_idx - 1];
      }
      sorted_values[0] = current_value;
    }
  }
}
