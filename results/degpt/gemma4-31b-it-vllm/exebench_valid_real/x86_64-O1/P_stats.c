void analyze_positive_sequences(long input_array, int *total_positive_count, int *max_sequence_length, int *max_sequence_start_index, float *max_value,
                 undefined4 *max_value_index, undefined8 unused_param, long binary_mask)
{
  float current_value;
  long i;
  int current_sequence_length;

  // Initialize output parameters to zero
  *total_positive_count = 0; // Total count of positive values
  *max_value_index = 0; // Index of maximum value
  *max_value = 0.0; // Maximum value found
  *max_sequence_length = 0; // Length of longest consecutive positive sequence
  *max_sequence_start_index = 0; // Starting index of longest consecutive positive sequence

  // First pass: Find total count of positive numbers and the maximum value/index
  for (i = 0; i < 0x18; i++) {
    current_value = *(float *)(input_array + i * 4);
    if (current_value > 0.0) {
      *total_positive_count = *total_positive_count + 1; // Increment total positive count
      if (current_value > *max_value) {
        *max_value = current_value; // Update max value
        *max_value_index = (int)i; // Update max value index
      }
    }
  }

  current_sequence_length = 0; // Current consecutive positive sequence counter
  // Second pass: Create a binary mask and find the longest consecutive positive sequence
  for (i = 0; i < 0x18; i++) {
    if (*(float *)(input_array + i * 4) > 0.0) {
      current_sequence_length = current_sequence_length + 1; // Increment current sequence length
      *(undefined4 *)(binary_mask + i * 4) = 1; // Mark as positive in mask
    } else {
      *(undefined4 *)(binary_mask + i * 4) = 0; // Mark as non-positive in mask
      // Check if the sequence just ended is the longest found so far
      if (*max_sequence_length < current_sequence_length) {
        *max_sequence_length = current_sequence_length; // Update max sequence length
        *max_sequence_start_index = (int)i - current_sequence_length; // Calculate start index of sequence
      }
      current_sequence_length = 0; // Reset sequence counter
    }
  }

  // Final check for a sequence that extends to the end of the array
  if (*max_sequence_length < current_sequence_length) {
    *max_sequence_length = current_sequence_length;
    *max_sequence_start_index = 0x18 - current_sequence_length;
  }
}
