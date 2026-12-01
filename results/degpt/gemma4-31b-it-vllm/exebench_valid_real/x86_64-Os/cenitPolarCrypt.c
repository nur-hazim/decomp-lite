void swap_cenit_polar(char *input_string)
{
  // Iterate through the input string until the null terminator is reached
  while (*input_string != '\0') {
    // Search for the current character in the source mapping string
    for (long index = 0; "CENITcenitPOLARpolar"[index] != '\0'; index++) {
      // If a match is found in the source string
      if ("CENITcenitPOLARpolar"[index] == *input_string) {
        // Replace the character with the corresponding character from the destination mapping string
        *input_string = "POLARpolarCENITcenit"[index];
        // Exit the inner loop once the replacement is made
        break;
      }
    }
    // Move to the next character in the input string
    input_string++;
  }
}
