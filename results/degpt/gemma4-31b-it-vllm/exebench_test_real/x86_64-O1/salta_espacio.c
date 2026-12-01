int skip_whitespace(long buffer, int buffer_size, int *current_index, int *start_index)
{
  // Store the starting index before skipping whitespace
  *start_index = *current_index;

  // Skip spaces and newline characters until the end of the buffer or a non-whitespace character is found
  while (*current_index < buffer_size && (*(char *)(buffer + *current_index) == ' ' || *(char *)(buffer + *current_index) == '\n')) {
    (*current_index)++;
  }

  // Return -1 if the end of the buffer was reached, otherwise return 0
  return -(uint)(buffer_size == *current_index);
}
