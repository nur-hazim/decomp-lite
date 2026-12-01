undefined8 truncate_and_mask_string(char *input_str, int max_len)
{
  bool has_extended_char = false; // Flag to track if a non-ASCII/negative character was encountered
  int counter;
  char *current_ptr;

  // Validate input: ensure length is non-negative and pointer is not null
  if ((max_len < 0) || (input_str == (char *)0x0)) {
    return 0;
  }
  
  // If string is too short to process, null-terminate and return
  if (max_len < 3) {
    input_str[max_len] = '\0';
    return 1;
  }

  // Move pointer to the position 3 characters before the end of the specified length
  current_ptr = input_str;
  for (counter = max_len - 3; (*current_ptr != '\0' && (counter != 0)); counter--)
  {
    // Check for presence of extended ASCII/UTF-8 characters
    if (!has_extended_char && (*current_ptr < '\0')) {
      has_extended_char = true;
    }
    current_ptr++;
  }

  // Advance pointer to find the end of the string, up to 3 more characters
  counter = 3;
  while (counter != 0 && *current_ptr != '\0') {
    current_ptr++;
    counter--;
  }

  // If exactly 3 characters were processed and the string continues beyond that
  if ((counter == 0) && (current_ptr[1] != '\0')) {
    input_str[max_len] = '\0'; // Force null-termination at param_2
    *current_ptr = '.';         // Replace character at current position with dot
    current_ptr[-1] = '.';      // Replace previous character with dot
    
    // If no extended characters were found, replace the third character from the end with a dot
    if (!has_extended_char && (current_ptr[-2] < '\0')) {
      current_ptr[-2] = '.';
    }
  }

  return 1;
}
