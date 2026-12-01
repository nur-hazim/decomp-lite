long count_standalone_i(long input_string)
{
  long i_word_count = 0;
  long current_index = 0;

  // Return 0 if the input pointer is null
  if (input_string == 0) {
    return 0;
  }

  // Iterate through the string until the null terminator is reached
  while (((char *)(input_string + current_index))[0] != '\0') {
    
    // Skip leading whitespace characters (space, tab, newline, carriage return)
    while (((char *)(input_string + current_index))[0] != '\0' && 
           (((char *)(input_string + current_index))[0] == ' ' || 
            ((char *)(input_string + current_index))[0] == '\t' || 
            ((char *)(input_string + current_index))[0] == '\n' || 
            ((char *)(input_string + current_index))[0] == '\r')) {
      current_index++;
    }

    // Exit if we reached the end of the string after skipping whitespace
    if (((char *)(input_string + current_index))[0] == '\0') {
      return i_word_count;
    }

    // Check if the current word starts with 'I' and is not followed by a letter
    // This effectively counts standalone "I" words
    if (((char *)(input_string + current_index))[0] == 'I') {
      char next_char = ((char *)(input_string + current_index + 1))[0];
      if (next_char == '\0' || !((next_char >= 'a' && next_char <= 'z') || (next_char >= 'A' && next_char <= 'Z'))) {
        i_word_count++;
      }
    }

    // Advance the offset until a sentence terminator ('.', '?', '!') or null is found
    while (((char *)(input_string + current_index))[0] != '\0' && 
           ((char *)(input_string + current_index))[0] != '.' && 
           ((char *)(input_string + current_index))[0] != '?' && 
           ((char *)(input_string + current_index))[0] != '!') {
      current_index++;
    }

    // Move past the sentence terminator character
    if (((char *)(input_string + current_index))[0] != '\0') {
      current_index++;
    }
  }

  return i_word_count;
}
