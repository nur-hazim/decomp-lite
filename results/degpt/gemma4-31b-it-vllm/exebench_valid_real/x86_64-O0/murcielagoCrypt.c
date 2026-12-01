void map_chars_to_digits(long input_str)
{
  int str_idx = 0; // Index for the input string
  int map_idx;     // Index for the lookup table

  do {
    // Calculate current character pointer based on base address and offset
    char *current_char = (char *)(input_str + str_idx);
    
    // Terminate loop if null terminator is reached
    if (*current_char == '\0') {
      return;
    }

    // Iterate through the mapping source string "MURCIELAGOmurcielago"
    for (map_idx = 0; "MURCIELAGOmurcielago"[map_idx] != '\0'; map_idx++) {
      // If current character matches a character in the source string
      if (*current_char == "MURCIELAGOmurcielago"[map_idx]) {
        // Replace the character with the corresponding digit from "01234567890123456789"
        *current_char = "01234567890123456789"[map_idx];
        break;
      }
    }
    str_idx++; // Move to the next character in the input string
  } while (true);
}
