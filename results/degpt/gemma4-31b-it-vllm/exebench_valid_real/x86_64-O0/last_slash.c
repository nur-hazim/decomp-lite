int get_path_info(long path_str, int *slash_count_out, int *length_out)
{
  int count = 0;      // Number of forward slashes found
  int last_pos = 0;   // Index of the last forward slash
  int i = 0;          // Current string index

  // Iterate through the string up to 256 characters or until null terminator
  while (i < 0x100 && ((char *)path_str)[i] != '\0') {
    // Check if current character is a directory separator
    if (((char *)path_str)[i] == '/') {
      count++;
      last_pos = i;
    }
    i++;
  }

  *slash_count_out = count;   // Return total slash count via pointer
  *length_out = i;       // Return total string length via pointer
  return last_pos;    // Return the position of the final slash
}
