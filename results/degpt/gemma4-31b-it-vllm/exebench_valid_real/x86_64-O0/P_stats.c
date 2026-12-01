void analyze_positive_sequences(long data_array, int *positive_count, int *max_seq_length, int *max_seq_start_index, float *max_value, int *max_value_index,
                 undefined8 unused_param, long binary_mask)
{
  int current_seq_length = 0;
  float current_value;

  // Initialize output parameters to zero
  *positive_count = 0; // Count of positive values
  *max_value_index = 0; // Index of maximum value
  *max_value = 0.0; // Maximum value found
  *max_seq_length = 0; // Length of longest contiguous positive sequence
  *max_seq_start_index = 0; // Offset/index related to longest sequence

  // First pass: Count positive elements and find the maximum value and its index
  for (int i = 0; i < 0x18; i++) {
    current_value = *(float *)(data_array + (long)i * 4);
    if (current_value > 0.0) {
      *positive_count = *positive_count + 1;
      if (current_value > *max_value) {
        *max_value = current_value;
        *max_value_index = i;
      }
    }
  }

  // Second pass: Create a binary mask in param_8 and find the longest contiguous sequence of positive values
  for (int i = 0; i < 0x18; i++) {
    current_value = *(float *)(data_array + (long)i * 4);
    if (current_value <= 0.0) {
      *(undefined4 *)(binary_mask + (long)i * 4) = 0; // Mark as non-positive
      if (*max_seq_length < current_seq_length) {
        *max_seq_length = current_seq_length; // Update max sequence length
        *max_seq_start_index = i - *max_seq_length; // Store starting index of the sequence
        current_seq_length = 0; // Reset current sequence counter
      }
    } else {
      current_seq_length = current_seq_length + 1; // Increment current sequence counter
      *(undefined4 *)(binary_mask + (long)i * 4) = 1; // Mark as positive
    }
  }

  // Final check to handle cases where the longest sequence ends at the last element
  if (*max_seq_length < current_seq_length) {
    *max_seq_length = current_seq_length;
    *max_seq_start_index = 0x18 - *max_seq_length;
  }
}
