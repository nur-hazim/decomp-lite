long find_backslash_segment(long buffer, ulong buffer_size, ulong *start_index, ulong *end_index)
{
  // Skip characters until the first backslash is found or end of buffer is reached
  if (*start_index < buffer_size) {
    while (*start_index < buffer_size && *(char *)(buffer + *start_index) != '\\') {
      (*start_index)++;
    }
  }

  // If a backslash was found within bounds
  if (*start_index < buffer_size) {
    ulong start = *start_index + 1; // Start index is the character after the backslash
    ulong end = start + 1;      // Initialize end index
    *start_index = start;           // Update output start pointer
    *end_index = end;             // Update output end pointer

    // Scan forward until the next backslash or end of buffer to find the segment length
    while (end < buffer_size && *(char *)(buffer + end) != '\\') {
      end++;
      *end_index = end;
    }
    return end - start; // Return the length of the identified segment
  }

  return 0; // No backslash found or end of buffer reached
}
