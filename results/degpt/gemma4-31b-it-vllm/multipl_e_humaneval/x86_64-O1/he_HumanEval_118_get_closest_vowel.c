void find_isolated_char(char *input_str)
{
  int str_len;
  char *current_ptr;

  // Check if input is null or too short to contain the required pattern
  if (input_str == (char *)0x0 || strlen(input_str) < 3) {
    // Return an empty string
    char *empty_res = malloc(1);
    if (empty_res != (char *)0x0) {
      *empty_res = 0;
    }
    return;
  }

  // Start scanning from the second-to-last character of the string
  str_len = (int)strlen(input_str);
  current_ptr = input_str + (str_len - 2);
  
  do {
    char current_char = *current_ptr;
    // Check if current char satisfies condition, while neighbors do not
    if (is_target_char((int)current_char) != '\0' && 
        is_target_char((int)current_ptr[-1]) == '\0' && 
        is_target_char((int)current_ptr[1]) == '\0') {
      
      // Extract the matching character into a new string
      char *result_str = malloc(2);
      if (result_str != (char *)0x0) {
        *result_str = current_char;
        result_str[1] = '\0';
      }
      return;
    }
    // Move backwards through the string
    current_ptr--;
  } while (current_ptr != input_str);

  // Return an empty string if no match was found
  char *empty_res = malloc(1);
  if (empty_res != (char *)0x0) {
    *empty_res = 0;
  }
}
