void parse_parentheses_indices(char *input_str, long out_indices, int *out_count, int *out_final_offset, int max_indices)
{
  char current_char;
  int index_count = 0; // Counter for stored positions/indices
  int current_offset = 0; // Current character offset/index
  char quote_char = '\0'; // Quote tracker (stores ' or ")
  int nesting_level = 0; // Parentheses nesting level

  current_char = *input_str;
  if (current_char != '\0') {
    input_str--; // Adjust pointer for the loop's internal increment logic
    do {
      // Handle characters inside quoted strings
      while (quote_char != '\0') {
        if (current_char != quote_char) break; // Exit if closing quote found
        if (*input_str != '\\') { // Check for escaped quotes
          quote_char = '\0';
        }
        current_char = input_str[2];
        input_str++;
        current_offset++;
        if (current_char == '\0') goto LAB_001011d0;
      }

      if (quote_char != '\0') {
        current_char = input_str[2];
      } else {
        switch (current_char) {
          case '\"':
          case '\'':
            quote_char = current_char; // Enter quoted string mode
            current_char = input_str[2];
            break;
          case '(':
            nesting_level++; // Increase nesting level
            if (nesting_level == 1) { // If first level of nesting
              if (out_indices != 0 && (max_indices < 0 || max_indices > index_count)) {
                *(int *)(out_indices + (long)index_count * 4) = current_offset; // Store start position
                index_count++;
              }
            }
            current_char = input_str[2];
            break;
          case ')':
            nesting_level--; // Decrease nesting level
            if (nesting_level == 0) { // If outermost parenthesis closed
              if (out_indices != 0 && (max_indices < 0 || index_count < max_indices)) {
                *(int *)(out_indices + (long)index_count * 4) = current_offset; // Store end position
                index_count++;
              }
              if (out_count) *out_count = index_count - 1; // Return count of found elements
              if (out_final_offset) *out_final_offset = current_offset;     // Return final offset
              return;
            }
            current_char = input_str[2];
            break;
          case ',':
            if (nesting_level == 1) { // If comma is at the first nesting level
              if (out_indices != 0 && (max_indices < 0 || max_indices > index_count)) {
                *(int *)(out_indices + (long)index_count * 4) = current_offset; // Store delimiter position
                index_count++;
              }
            }
            current_char = input_str[2];
            break;
          default:
            current_char = input_str[2];
            break;
        }
      }
      current_offset++;
      input_str++;
    } while (current_char != '\0');
  }

LAB_001011d0:
  // Error state: return -1 if string ended without closing parenthesis
  if (out_count) *out_count = -1;
  if (out_final_offset) *out_final_offset = -1;
}
