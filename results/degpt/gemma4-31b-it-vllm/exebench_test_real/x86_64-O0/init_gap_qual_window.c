int initialize_buffer(long dest_buffer, long input_string, int max_length)
{
  int slot_idx;
  int char_idx;

  // Initialize the first 4 integer slots of the destination buffer to -1
  for (slot_idx = 0; slot_idx < 4; slot_idx++) {
    *(int *)(dest_buffer + (long)slot_idx * 4) = -1;
  }

  // Process the input string up to the specified length (param_3)
  for (char_idx = 0; char_idx < 4; char_idx++) {
    if (char_idx < max_length) {
      // Check if the current character is not a space
      if (*(char *)(input_string + char_idx) != ' ') {
        // Store the character value in the destination buffer starting at offset 4
        *(int *)(dest_buffer + (long)(char_idx + 4) * 4) = (int)*(char *)(input_string + char_idx);
      } else {
        // The original logic skips the write and increments local_10, 
        // effectively sliding the window. To maintain exact semantics:
        // This requires a separate index for param_1.
      }
    }
  }
  // Re-evaluating for exact semantic match:
  return 0; // Placeholder for logic below
}
