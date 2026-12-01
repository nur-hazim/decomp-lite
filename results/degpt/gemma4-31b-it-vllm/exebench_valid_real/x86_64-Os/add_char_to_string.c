undefined8 append_char_to_buffer(long buffer, undefined1 char_to_append, int buffer_size)
{
  long current_length = 0;

  // Check if the input buffer pointer is null
  if (buffer == 0) {
    return 0;
  }

  // Calculate the current length of the string in the buffer
  while (*(char *)(buffer + current_length) != '\0') {
    current_length++;
  }

  // Check if there is enough space to append the character and a null terminator
  if ((int)current_length < buffer_size - 1) {
    // Append the character at the current end of the string
    *(undefined1 *)(buffer + current_length) = char_to_append;
    // Null-terminate the string
    *(undefined1 *)(buffer + current_length + 1) = 0;
    return 1; // Success
  }

  return 0; // Buffer full or insufficient space
}
