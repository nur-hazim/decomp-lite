void read_and_compare_string(int *result_stats, char *target_string)
{
  int current_char;
  int match_count = 0;

  // Check if the target string (param_2) is not empty
  if (*target_string != '\0') {
    do {
      // Read a character from the standard input stream
      current_char = getc(*(FILE **)stdin_ptr);
      
      // Store the read character in the first element of the result array
      *result_stats = current_char;
      
      // Compare the read character with the current character of the target string
      if (*target_string != current_char) {
        // Increment total character count
        result_stats[1] = result_stats[1] + 1;
        
        // If the target string hasn't ended, exit early on mismatch
        if (*target_string != '\0') {
          return;
        }
        break;
      }
      
      // Move to the next character in the target string
      target_string++;
      // Increment total character count
      result_stats[1] = result_stats[1] + 1;
      // Increment count of matched characters
      match_count++;
    } while (*target_string != '\0'); // Continue until the end of the target string is reached
  }
  
  // Calculate the difference between total characters read and matched characters
  result_stats[2] = result_stats[1] - match_count;
}
