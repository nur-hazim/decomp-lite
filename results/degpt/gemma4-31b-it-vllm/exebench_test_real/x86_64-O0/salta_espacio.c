undefined8 skip_whitespace(long buffer, int buffer_size, int *current_index, int *start_index)
{
  // Store the starting index before skipping whitespace
  *start_index = *current_index;

  // Skip spaces and newline characters until the end of the buffer is reached
  while (*current_index < buffer_size && ((*(char *)(buffer + *current_index) == ' ' || *(char *)(buffer + *current_index) == '\n'))) {
    (*current_index)++;
  }

  // Return -1 (0xffffffff) if the end of the buffer was reached, otherwise return 0
  return (buffer_size == *current_index) ? 0xffffffff : 0;
}
