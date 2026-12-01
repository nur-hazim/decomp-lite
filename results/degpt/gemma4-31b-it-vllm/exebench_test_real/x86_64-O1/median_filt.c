void sort_top_nine_floats(long input_buffer)
{
  float sorted_values[9];
  int i;
  int j;

  // Initialize the local array with zeros
  for (i = 0; i < 9; i++) {
    sorted_values[i] = 0.0f;
  }

  // Process 9 float values from the input buffer
  for (i = 0; i < 9; i++) {
    // Extract float value from param_1 offset by 4 bytes
    float current_value = *(float *)(input_buffer + 4 + (long)i * 4);
    bool is_inserted = false;

    // Perform an insertion sort to maintain descending order
    for (j = i; j >= 0; j--) {
      // Check if current value is greater than the element at index j
      if (sorted_values[j] <= current_value && current_value != sorted_values[j]) {
        // Shift elements to the right to make space for the new value
        for (int k = i; k > j; k--) {
          sorted_values[k] = sorted_values[k - 1];
        }
        // Insert the value at the correct sorted position
        sorted_values[j] = current_value;
        is_inserted = true;
        break;
      }
    }

    // If no larger element was found, place the value at the current end
    if (!is_inserted) {
      sorted_values[i] = current_value;
    }
  }
}
