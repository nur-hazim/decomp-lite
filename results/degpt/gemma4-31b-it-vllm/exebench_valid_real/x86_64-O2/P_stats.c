void analyze_positive_sequences(long input_array, int *positive_count, int *max_sequence_length, int *max_sequence_start, float *max_value,
                 undefined4 *max_value_index, undefined8 unused_param, long binary_mask)
{
  float current_value;
  long i;
  int current_sequence_length;

  // Initialize output parameters to zero
  *positive_count = 0; // Count of positive values
  *max_value_index = 0; // Index of maximum value
  *max_value = 0.0; // Maximum value found
  *max_sequence_length = 0; // Length of longest consecutive sequence
  *max_sequence_start = 0; // Start index of longest consecutive sequence

  // First pass: Find total count of positive numbers and the maximum value/index
  for (i = 0; i < 0x18; i++) {
    current_value = *(float *)(input_array + i * 4);
    if (current_value > 0.0) {
      (*positive_count)++;
      if (current_value > *max_value) {
        *max_value = current_value;
        *max_value_index = (int)i;
      }
    }
  }

  current_sequence_length = 0; // Current sequence counter
  // Second pass: Create a binary mask in param_8 and find the longest consecutive sequence of positive numbers
  for (i = 0; i < 0x18; i++) {
    current_value = *(float *)(input_array + i * 4);
    if (current_value > 0.0) {
      *(undefined4 *)(binary_mask + i * 4) = 1; // Mark as positive
      current_sequence_length++;
    } else {
      *(undefined4 *)(binary_mask + i * 4) = 0; // Mark as non-positive
      // Check if the sequence just ended is the longest seen so far
      if (*max_sequence_length < current_sequence_length) {
        *max_sequence_length = current_sequence_length;
        *max_sequence_start = (int)i - current_sequence_length;
        current_sequence_length = 0; // Reset sequence counter
      }
    }
  }

  // Final check to handle sequences that reach the end of the array
  if (*max_sequence_length < current_sequence_length) {
    *max_sequence_length = current_sequence_length;
    *max_sequence_start = 0x18 - current_sequence_length;
  }
}
