void check_input_sequence(int *status_buffer, char *target_string)
{
  int current_char;

  // Check if the target string is empty
  if (*target_string == '\0') {
    current_char = status_buffer[1];
  }
  else {
    do {
      // Read a character from the standard input stream
      current_char = getc(*(FILE **)stdin_ptr);
      *status_buffer = current_char; // Store current character in the first element of param_1

      // Check if the input character matches the current character of the target string
      if (*target_string != current_char) {
        status_buffer[1]++; // Increment counter/index
        if (*target_string != '\0') {
          return; // Exit if mismatch occurs before end of target string
        }
        break;
      }
      
      // Move to the next character in the target string and increment counter
      target_string++;
      status_buffer[1]++;
    } while (*target_string != '\0');
  }
  // Store the final character read into the third element of param_1
  status_buffer[2] = current_char;
}
