long find_backslash_segment(long buffer, ulong buffer_size, ulong *start_index, ulong *end_index)
{
  // Skip characters until the first backslash is found or the end of the buffer is reached
  while (*start_index < buffer_size && *(char *)(buffer + *start_index) != '\\') {
    (*start_index)++;
  }

  // If a backslash was found within the buffer limits
  if (*start_index < buffer_size) {
    ulong start = *start_index + 1; // Start index is immediately after the backslash
    ulong end = start + 1;      // Initialize end index
    *start_index = start;           // Update output parameter for start position
    *end_index = end;             // Update output parameter for end position

    // Find the end of the segment by searching for the next backslash or buffer end
    while (end < buffer_size && *(char *)(buffer + end) != '\\') {
      end++;
      *end_index = end;           // Update output parameter for end position
    }
    return end - start;         // Return the length of the extracted segment
  }

  return 0; // Return 0 if no backslash was found
}
