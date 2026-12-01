void map_chars_to_digits(long input_string)
{
  int string_index = 0; // Index for the input string
  int table_index;     // Index for the lookup table

  do {
    // Get pointer to the current character in the input string
    char *current_char = (char *)(input_string + string_index);
    
    // Stop processing if the end of the string (null terminator) is reached
    if (*current_char == '\0') {
      return;
    }

    // Iterate through the lookup table (DAT_00102000) to find a match
    for (table_index = 0; (&lookup_table)[table_index] != '\0'; table_index++) {
      if (*current_char == (&lookup_table)[table_index]) {
        // Replace the character with the corresponding digit from the mapping string
        *current_char = "01234567890"[table_index];
        break;
      }
    }
    string_index++; // Move to the next character in the input string
  } while (true);
}
