undefined8 append_char_to_buffer(long buffer, undefined1 char_to_append, int buffer_size)
{
  int current_length;

  // Check if the buffer pointer is null
  if (buffer == 0) {
    return 0;
  }

  // Calculate the length of the string at param_1 (strlen)
  for (current_length = 0; *(char *)(buffer + current_length) != '\0'; current_length++);

  // Check if there is enough space in the buffer to append the character and a null terminator
  if (current_length < buffer_size - 1) {
    // Append the character (param_2) to the end of the string
    *(undefined1 *)(buffer + current_length) = char_to_append;
    // Null-terminate the string
    *(undefined1 *)(buffer + current_length + 1) = 0;
    return 1; // Success
  }

  return 0; // Buffer full or insufficient space
}
