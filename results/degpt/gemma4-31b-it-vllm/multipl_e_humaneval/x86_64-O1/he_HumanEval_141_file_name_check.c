undefined * validate_file_extension(byte *filename)
{
  size_t filename_len = strlen((char *)filename);
  int extension_digit_count = 0;
  int dot_count = 0;
  ulong last_dot_index = 0xffffffff;
  ulong index = 0;

  // Return default error/fail pointer if string is empty
  if (filename_len == 0) {
    return &ERR_INVALID_FILE;
  }

  // Count numeric digits and dots, and track the index of the last dot found
  do {
    if ((byte)(filename[index] - 0x30) < 10) {
      extension_digit_count++;
    }
    else if (filename[index] == 0x2e) { // 0x2e is '.'
      dot_count++;
      last_dot_index = index;
    }
    index++;
  } while (index != filename_len);

  // Validate: exactly one dot, fewer than 4 digits, and a dot must exist
  if (dot_count == 1 && extension_digit_count < 4 && last_dot_index != 0xffffffff) {
    // Check if the first character is within a specific ASCII range (case-insensitive check)
    if ((byte)((*filename & 0xdf) + 0xbf) < 0x1a) {
      // Extract the file extension starting after the last dot
      byte *extension_ptr = filename + (long)(int)last_dot_index + 1;
      // Return success pointer if extension is "txt", "exe", or "dll"
      if (strcmp((char *)extension_ptr, "txt") == 0 || 
          strcmp((char *)extension_ptr, "exe") == 0 || 
          strcmp((char *)extension_ptr, "dll") == 0) {
        return &SUCCESS_VALID_FILE;
      }
    }
  }

  // Return default error/fail pointer
  return &ERR_INVALID_FILE;
}
