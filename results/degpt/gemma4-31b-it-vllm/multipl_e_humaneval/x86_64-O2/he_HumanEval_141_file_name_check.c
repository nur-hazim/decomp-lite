undefined * validate_file_extension(byte *input_string)
{
  size_t string_len;
  size_t index = 0;
  int digit_count = 0;
  int dot_count = 0;
  long dot_index = -1;

  // Get length of the input string
  string_len = strlen((char *)input_string);
  if (string_len == 0) {
    return &DAT_00102000; // Return default/error if string is empty
  }

  // Iterate through string to count digits and locate the dot (.)
  do {
    if ((byte)(input_string[index] - 0x30) < 10) {
      digit_count++; // Increment digit count
    } else if (input_string[index] == 0x2e) {
      dot_index = (long)(int)index; // Store index of the dot
      dot_count++; // Increment dot count
    }
    index++;
  } while (index != string_len);

  // Validate: fewer than 4 digits, exactly one dot, and dot must exist
  if (digit_count < 4 && dot_count == 1 && dot_index != -1) {
    // Perform a bitwise check/transformation on the first character
    if ((byte)((*input_string & 0xdf) + 0xbf) < 0x1a) {
      // Extract the file extension following the dot
      byte *ext = input_string + dot_index + 1;
      // Check if extension matches specific allowed types
      if (strcmp((char *)ext, "txt") == 0 || 
          strcmp((char *)ext, "exe") == 0 || 
          strcmp((char *)ext, "dll") == 0) {
        return &DAT_00102003; // Return success/match indicator
      }
    }
  }

  return &DAT_00102000; // Return default/fail indicator
}
