undefined * validate_file_extension(char *filename)
{
  int num_digits = 0;
  int num_dots = 0;
  int dot_index = -1;
  size_t filename_len = strlen(filename);

  // Count digits and track the position/count of decimal points
  for (ulong idx = 0; idx < filename_len; idx++) {
    if (filename[idx] >= '0' && filename[idx] <= '9') {
      num_digits++;
    } else if (filename[idx] == '.') {
      num_dots++;
      dot_index = (int)idx;
    }
  }

  // Validate: fewer than 4 digits, exactly one dot, and dot is not the first character
  if (num_digits < 4 && num_dots == 1 && dot_index != 0) {
    char first_char = *filename;
    // Ensure the first character is an alphabetic letter
    if (!((first_char >= 'a' && first_char <= 'z') || (first_char >= 'A' && first_char <= 'Z'))) {
      return &DAT_00102000;
    }
    
    // Extract the string following the dot (file extension)
    char *extension = filename + dot_index + 1;
    // Check if the extension is "txt", "exe", or "dll"
    if (strcmp(extension, "txt") == 0 || strcmp(extension, "exe") == 0 || strcmp(extension, "dll") == 0) {
      return &DAT_0010200f;
    }
  }

  // Return default failure/negative result
  return &DAT_00102000;
}
