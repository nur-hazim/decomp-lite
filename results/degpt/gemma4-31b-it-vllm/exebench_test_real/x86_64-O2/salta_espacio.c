int skip_whitespace(long buffer, int buffer_size, int *current_offset, int *start_offset)
{
  // Store the initial offset/index
  int index = *current_offset;
  *start_offset = index;

  // Skip whitespace and newline characters until the end of the buffer is reached
  while (index < buffer_size) {
    char current_char = *(char *)(buffer + index);
    if (current_char != ' ' && current_char != '\n') break;
    index++;
  }

  // Update the offset to the first non-whitespace character
  *current_offset = index;

  // Return -1 if the end of the buffer was reached (all whitespace), otherwise 0
  return -(uint)(buffer_size == index);
}
