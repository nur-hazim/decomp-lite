undefined * validate_filename(byte *filename)
{
  size_t filename_len;
  size_t index = 0;
  int digit_count = 0;
  int dot_count = 0;
  long dot_index = -1;

  // Get length of the input string
  filename_len = strlen((char *)filename);
  if (filename_len == 0) {
    return &DAT_00102000; // Return default/error if string is empty
  }

  // Iterate through string to count digits and locate the dot ('.')
  do {
    if ((byte)(filename[index] - 0x30) < 10) {
      digit_count++; // Increment digit count
    } else if (filename[index] == 0x2e) {
      dot_index = (long)(int)index; // Store index of the dot
      dot_count++; // Increment dot count
    }
    index++;
  } while (index != filename_len);

  // Validate: fewer than 4 digits, exactly one dot, and dot must exist
  if ((digit_count < 4 && dot_count == 1) && (dot_index != -1)) {
    // Check if the first character is an uppercase or lowercase letter
    if ((byte)((*filename & 0xdf) + 0xbf) < 0x1a) {
      // Extract the file extension following the dot
      byte *ext = filename + dot_index + 1;
      // Check if extension matches "txt", "exe", or "dll"
      if (strcmp((char *)ext, "txt") == 0 || 
          strcmp((char *)ext, "exe") == 0 || 
          strcmp((char *)ext, "dll") == 0) {
        return &DAT_00102003; // Return success/match indicator
      }
    }
  }

  return &DAT_00102000; // Return default/no-match indicator
}
