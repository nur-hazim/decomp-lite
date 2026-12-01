void escape_string(long dest, long src)
{
  int src_idx; // Index for source string (param_2)
  int dest_idx = 0; // Index for destination string (param_1)
  char current_char;

  // Iterate through the source string until the null terminator is reached
  for (src_idx = 0; (current_char = *(char *)(src + src_idx)) != '\0'; src_idx++)
  {
    // Escape tab characters as "\t"
    if (current_char == '\t') {
      *(char *)(dest + dest_idx) = '\\';
      *(char *)(dest + dest_idx + 1) = 't';
      dest_idx += 2;
    }
    // Escape newline characters as "\n"
    else if (current_char == '\n') {
      *(char *)(dest + dest_idx) = '\\';
      *(char *)(dest + dest_idx + 1) = 'n';
      dest_idx += 2;
    }
    // Copy all other characters as-is
    else {
      *(char *)(dest + dest_idx) = current_char;
      dest_idx++;
    }
  }
  // Null-terminate the destination string
  *(char *)(dest + dest_idx) = 0;
}
