void swap_cenit_polar(long input_string)
{
  int char_index = 0; // Index for the input string
  int map_index;     // Index for the mapping strings

  do {
    // Get pointer to the current character in the input string
    char *current_char = (char *)(param_1 + local_20);
    
    // Stop processing if the end of the string (null terminator) is reached
    if (*current_char == '\0') {
      return;
    }

    // Iterate through the source mapping string to find a match
    for (local_1c = 0; "CENITcenitPOLARpolar"[local_1c] != '\0'; local_1c++) {
      // If current character matches a character in the source map
      if (*current_char == "CENITcenitPOLARpolar"[local_1c]) {
        // Replace it with the corresponding character from the destination map
        *current_char = "POLARpolarCENITcenit"[local_1c];
        break;
      }
    }
    local_20++; // Move to the next character in the input string
  } while (true);
}
