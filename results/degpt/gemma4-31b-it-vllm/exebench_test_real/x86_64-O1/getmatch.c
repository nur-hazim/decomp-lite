void read_until_delimiter(int *buffer_info, char *delimiter)
{
  int current_char;
  int match_count = 0;

  // Check if the delimiter string is not empty
  if (*delimiter != '\0') {
    do {
      // Read a character from standard input
      current_char = getc(*(FILE **)PTR_stdin_00103fc8);
      
      // Store the character and increment the total character count
      *buffer_info = current_char;
      buffer_info[1] = buffer_info[1] + 1;

      // If the character does not match the current delimiter character, stop reading
      if (*delimiter != current_char) {
        break;
      }

      // Match found: increment match counter and move to next delimiter character
      match_count = match_count + 1;
      delimiter = delimiter + 1;
    } while (*delimiter != '\0');

    // If the loop exited before reaching the end of the delimiter string, return
    if (*delimiter != '\0') {
      return;
    }
  }
  // Calculate the starting position of the delimiter within the read sequence
  buffer_info[2] = buffer_info[1] - match_count;
}
