undefined8
parse_format_string(long input_str, int current_pos, int *out_length, uint *out_start_idx, uint *out_end_idx, uint *out_is_escaped)
{
  int pos = current_pos;
  char current_char = ((char *)input_str)[pos];

  // Handle escape character '^'
  if (current_char == '^') {
    pos++;
    current_char = ((char *)input_str)[pos];
  }

  // Set flag if the current character is an escape character
  *out_is_escaped = (uint)(current_char == '^' ? 1 : 0);

  // Handle format specifiers starting with '%'
  if (current_char == '%') {
    *out_length = 2; // Set length/type indicator
    switch (((char *)input_str)[pos + 1]) {
      case 'C': return 4;
      case 'P': return 7;
      case 'c': return 1;
      case 'd': return 2;
      case 'i': return 5;
      case 'p': return 6;
      case 't': return 9;
    }
  } 
  // Handle bracketed expressions '[' ... ']'
  else if (current_char == '[') {
    *out_start_idx = (uint)(pos + 2); // Start index inside brackets
    int end_pos = pos + 1;
    // Find the closing bracket or end of string
    while (((char *)input_str)[end_pos] != '\0' && ((char *)input_str)[end_pos] != ']') {
      end_pos++;
    }
    *out_end_idx = (uint)end_pos; // End index of the expression
    *out_length = (end_pos + 1) - (int)*out_start_idx; // Calculate length of content
    return 8;
  } 
  // Handle standard characters or whitespace
  else {
    *out_length = 1;
    if (current_char != ' ') {
      *out_start_idx = (uint)pos; // Set position for non-space character
      *out_end_idx = (uint)pos;
    }
    if (current_char == ' ') return 3; // Return specific code for whitespace
  }
  return 8;
}
