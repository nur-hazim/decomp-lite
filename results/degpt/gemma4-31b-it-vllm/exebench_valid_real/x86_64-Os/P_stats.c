void analyze_positive_sequences(long input_array, int *positive_count, int *max_sequence_length, int *max_sequence_start, float *max_value,
                 undefined4 *max_value_index, undefined8 unused_param, long binary_mask)
{
  float current_value;
  int current_sequence_length;
  long index;

  // Initialize output parameters to zero
  *positive_count = 0;
  *max_value_index = 0;
  *max_value = 0.0;
  *max_sequence_length = 0;
  *max_sequence_start = 0;

  // First pass: Count positive values and find the maximum value and its index
  for (index = 0; index < 0x18; index++) {
    current_value = *(float *)(input_array + index * 4);
    if (current_value > 0.0) {
      (*positive_count)++; // Increment count of positive elements
      if (current_value > *max_value) {
        *max_value = current_value;      // Update max value
        *max_value_index = (int)index; // Update index of max value
      }
    }
  }

  current_sequence_length = 0;
  // Second pass: Create a binary mask and find the longest contiguous sequence of positive values
  for (index = 0; index < 0x18; index++) {
    current_value = *(float *)(input_array + index * 4);
    if (current_value > 0.0) {
      *(undefined4 *)(binary_mask + index * 4) = 1; // Mark as positive in mask
      current_sequence_length++; // Increment current sequence length
    } else {
      *(undefined4 *)(binary_mask + index * 4) = 0; // Mark as non-positive in mask
      // Check if current sequence is the longest found so far
      if (*max_sequence_length < current_sequence_length) {
        *max_sequence_length = current_sequence_length;               // Update max sequence length
        *max_sequence_start = (int)index - current_sequence_length;  // Store starting index of max sequence
        current_sequence_length = 0;                     // Reset current sequence counter
      }
    }
  }

  // Final check to handle cases where the longest sequence ends at the last element
  if (*max_sequence_length < current_sequence_length) {
    *max_sequence_length = current_sequence_length;
    *max_sequence_start = 0x18 - current_sequence_length;
  }
}
