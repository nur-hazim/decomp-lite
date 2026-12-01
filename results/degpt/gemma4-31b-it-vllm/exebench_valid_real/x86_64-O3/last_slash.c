int get_path_info(char *path_str, int *slash_count, int *total_length)
{
  int current_index = 0; // Current index/length of string processed
  int count = 0; // Count of forward slashes found
  int last_slash_index = 0; // Index of the last forward slash found

  // Iterate through the string until null terminator or maximum length of 256
  while (*path_str != '\0' && current_index < 0x100) {
    if (*path_str == '/') {
      count++;          // Increment slash counter
      last_slash_index = current_index;    // Update last slash position
    }
    path_str++;
    current_index++;
  }

  *slash_count = count; // Return total slash count via pointer
  *total_length = current_index; // Return total length processed via pointer
  return last_slash_index;     // Return the index of the last slash
}
