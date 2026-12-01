undefined8
parse_format_specifier(long input_string, int current_index, int *out_length, int *out_start_index, int *out_end_index, uint *out_is_modifier)
{
  // Check if the current character is a caret '^' (modifier)
  bool has_caret = *(char *)(input_string + current_index) == '^';
  if (has_caret) {
    current_index++; // Advance index if caret is present
  }
  *out_is_modifier = (uint)has_caret; // Store modifier status in output parameter

  char current_char = *(char *)(input_string + current_index);
  // Handle format specifiers starting with '%'
  if (current_char == '%') {
    current_index++;
    *out_length = 2; // Set length to 2
    current_char = *(char *)(input_string + current_index);
    
    // Map specific format characters to return codes
    if (current_char == 'd') return 2;
    if (current_char == 'P') return 7;
    if (current_char == 'c') return 1;
    if (current_char == 'C') return 4;
    if (current_char == 'p') return 6;
    if (current_char == 't') return 9;
    if (current_char == 'i') return 5;
    
    // Default case for unknown % specifier
    *out_start_index = current_index;
    *out_end_index = current_index;
    return 8;
  }
  
  // Handle bracketed expressions [ ... ]
  if (current_char == '[') {
    *out_start_index = current_index + 2; // Start index after '[' and first char
    long search_index = current_index;
    // Find the closing bracket or end of string
    while (*(char *)(input_string + search_index) != '\0' && *(char *)(input_string + search_index) != ']') {
      search_index++;
    }
    *out_end_index = (int)search_index - 1; // End index
    *out_length = (int)search_index - *out_start_index + 1; // Calculate length of content
  }
  else {
    // Handle single characters
    *out_length = 1; // Length is 1
    if (current_char == ' ') {
      return 3; // Special return code for whitespace
    }
    *out_start_index = current_index;
    *out_end_index = current_index;
  }
  return 8; // Default return code
}
