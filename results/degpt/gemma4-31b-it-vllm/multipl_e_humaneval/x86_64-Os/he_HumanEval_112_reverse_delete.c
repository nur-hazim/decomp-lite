void filter_string(char *input_str, char *filter_chars)
{
  // Get lengths of the input strings
  size_t input_len = strlen(input_str);
  size_t filter_len = strlen(filter_chars);
  
  // Allocate memory for the result string (worst case: same size as param_1)
  char *result_str = malloc(input_len + 1);

  if (result_str != NULL) {
    size_t result_idx = 0;
    
    // Iterate through each character of the first string
    for (size_t i = 0; i < input_len; i++) {
      int found = 0;
      
      // Check if the current character exists in the second string (filter list)
      for (size_t j = 0; j < filter_len; j++) {
        if (input_str[i] == filter_chars[j]) {
          found = 1;
          break;
        }
      }
      
      // If character is not in param_2, add it to the result string
      if (!found) {
        result_str[result_idx++] = input_str[i];
      }
    }
    // Null-terminate the resulting string
    result_str[result_idx] = 0;

    // Perform a trailing character comparison/validation loop
    if (result_idx != 0) {
      size_t start_idx = 0;
      while (result_idx > 0) {
        result_idx--;
        // Compare characters from the start and end of the filtered string
        if (start_idx < result_idx && result_str[start_idx] == result_str[result_idx]) {
          start_idx++;
        } else {
          break;
        }
      }
    }
  }
}
