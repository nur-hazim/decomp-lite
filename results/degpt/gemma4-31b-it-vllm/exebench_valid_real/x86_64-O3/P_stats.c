void analyze_positive_sequences(long data_array, int *positive_count, int *max_sequence_len, int *max_sequence_start, float *max_value,
                 undefined4 *max_value_index, undefined8 unused_param, long mask_array)
{
  float current_val;
  long i;
  int current_seq_len;

  // Initialize output parameters to zero
  *positive_count = 0; // Count of positive values
  *max_value_index = 0; // Index of maximum value
  *max_value = 0.0; // Maximum value found
  *max_sequence_len = 0; // Length of longest consecutive sequence
  *max_sequence_start = 0; // Start index of longest consecutive sequence

  // First pass: Find total count of positive numbers and the maximum value/index
  for (i = 0; i < 0x18; i++) {
    current_val = *(float *)(data_array + i * 4);
    if (current_val > 0.0) {
      (*positive_count)++;
      if (current_val > *max_value) {
        *max_value = current_val;
        *max_value_index = (int)i;
      }
    }
  }

  current_seq_len = 0; // Current sequence counter
  // Second pass: Create a binary mask of positive values and find the longest consecutive sequence
  for (i = 0; i < 0x18; i++) {
    current_val = *(float *)(data_array + i * 4);
    if (current_val > 0.0) {
      *(undefined4 *)(mask_array + i * 4) = 1; // Mark as positive in mask
      current_seq_len++;
    } else {
      *(undefined4 *)(mask_array + i * 4) = 0; // Mark as non-positive in mask
      // Check if the sequence just ended is the longest seen so far
      if (*max_sequence_len < current_seq_len) {
        *max_sequence_len = current_seq_len;
        *max_sequence_start = (int)i - current_seq_len;
        current_seq_len = 0; // Reset sequence counter
      }
    }
  }

  // Final check to handle cases where the longest sequence ends at the last element
  if (*max_sequence_len < current_seq_len) {
    *max_sequence_len = current_seq_len;
    *max_sequence_start = 0x18 - current_seq_len;
  }
}
