void swap_cenit_polar(char *input_str)
{
  long map_index;
  char current_char;

  // Iterate through the input string until the null terminator is reached
  while ((current_char = *input_str) != '\0') {
    map_index = 0;
    do {
      // Check if the current character exists in the source mapping string
      if ("CENITcenitPOLARpolar"[map_index] == current_char) {
        // Replace the character with the corresponding character from the destination mapping string
        *input_str = "POLARpolarCENITcenit"[map_index];
        break;
      }
      map_index++;
    } while ("CENITcenitPOLARpolar"[map_index] != '\0');
    
    // Move to the next character in the input string
    input_str++;
  }
}
