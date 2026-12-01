char * strtok_custom(char *input_str, char delimiter)
{
  // Retrieve the current pointer from the global state
  char *start_ptr = global_cursor;

  // Determine the starting point for the search
  if (input_str == (char *)0x0) {
    // If no new string is provided and global state is null, return null
    if (start_ptr == (char *)0x0) {
      return (char *)0x0;
    }
  } else {
    // Use the provided string as the new starting point
    start_ptr = input_str;
  }

  // Update global state to the current starting position
  global_cursor = start_ptr;
  char *current_ptr = start_ptr;

  // Iterate through the string to find the target character
  while (*current_ptr != '\0') {
    if (*current_ptr == delimiter) {
      // Null-terminate the string at the found character
      *current_ptr = '\0';
      // Save the position immediately following the null terminator for the next call
      global_cursor = current_ptr + 1;
      return start_ptr;
    }
    current_ptr++;
  }

  // Character not found; reset global state to null
  global_cursor = (char *)0x0;
  return start_ptr;
}
