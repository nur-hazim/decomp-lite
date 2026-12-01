long extract_quoted_string(long buffer, ulong buffer_size, ulong *current_index, ulong *end_index)
{
  // Initialize current index from the provided pointer
  ulong index = *current_index;

  // Scan forward until the end of the buffer or the first backslash is found
  while (index < buffer_size && *(char *)(buffer + index) != '\\') {
    index++;
  }

  // If a backslash was found within bounds
  if (index < buffer_size) {
    // Set start pointer to the character immediately following the first backslash
    *current_index = index + 1;
    
    // Skip the character after the first backslash and search for the closing backslash
    index += 2;
    while (index < buffer_size && *(char *)(buffer + index) != '\\') {
      index++;
    }
    
    // Store the end position and return the length of the captured segment
    *end_index = index;
    return index - *current_index;
  }

  // No backslash found; update index to end of buffer and return 0
  *current_index = index;
  return 0;
}
