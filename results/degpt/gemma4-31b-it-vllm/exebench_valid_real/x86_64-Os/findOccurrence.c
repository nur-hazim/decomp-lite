undefined8 FUN_001010f9(long buffer, int *current_index, int *count_index)
{
  // Check if the base pointer/buffer is not null
  if (buffer != 0) {
    do {
      // Increment the tracking indices
      (*count_index)++;
      (*current_index)++;
      // Continue loop as long as the current character matches the next character
    } while (*(char *)(buffer + *current_index) == *(char *)(buffer + 1 + (long)*current_index));
    
    return 0; // Success/Processed
  }
  return 1; // Error/Null pointer
}
