char * strtok_custom(char *input_str, char delimiter)
{
  /* Check if both the input string and the global state pointer are null */
  if (input_str == (char *)0x0 && global_cursor == (char *)0x0) {
    return (char *)0x0;
  }

  /* Update global state to track the current string position */
  global_cursor = input_str;
  char *current_ptr = global_cursor;

  /* Iterate through the string until the null terminator is reached */
  while (*current_ptr != '\0') {
    /* If the current character matches the delimiter param_2 */
    if (*current_ptr == delimiter) {
      /* Null-terminate the string at the delimiter position */
      *current_ptr = '\0';
      char *token_start = global_cursor;
      /* Advance the global state pointer to the character after the delimiter */
      global_cursor = current_ptr + 1;
      return token_start;
    }
    current_ptr++;
  }

  /* Return the remaining string and reset global state to null */
  char *token_start = global_cursor;
  global_cursor = (char *)0x0;
  return token_start;
}
