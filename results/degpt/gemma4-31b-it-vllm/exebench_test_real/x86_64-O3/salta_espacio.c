int skip_whitespace(long buffer, int buffer_size, int *current_offset, int *start_offset)
{
  // Store the current offset/index from param_3 into param_4
  int index = *current_offset;
  *start_offset = index;

  // Skip whitespace and newline characters until the end of the buffer (param_2)
  while (index < buffer_size) {
    char current_char = *(char *)(buffer + index);
    if (current_char != ' ' && current_char != '\n') break;
    index++;
  }

  // Update the offset/index in param_3 to the first non-whitespace character
  *current_offset = index;

  // Return -1 if the end of the buffer was reached (all whitespace), otherwise 0
  return -(uint)(buffer_size == index);
}
