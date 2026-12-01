long find_segment_between_backslashes(long buffer, ulong buffer_size, ulong *current_pos, ulong *next_pos)
{
  // Scan forward from current position (param_3) until the end of buffer or a backslash is found
  while (*current_pos < buffer_size && (*(char *)(buffer + *current_pos) != '\\')) {
    (*current_pos)++;
  }

  // If the end of the buffer was reached without finding a backslash, return 0
  if (buffer_size == *current_pos) {
    return 0;
  }

  // Skip the backslash and set the start of the next segment (param_4) to the character after it
  (*current_pos)++;
  *next_pos = *current_pos + 1;

  // Scan forward from the new position (param_4) until the end of buffer or the next backslash
  while (*next_pos < buffer_size && (*(char *)(buffer + *next_pos) != '\\')) {
    (*next_pos)++;
  }

  // Return the length of the segment found between the two markers
  return *next_pos - *current_pos;
}
