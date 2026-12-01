int get_path_info(char *path_str, int *slash_count, int *string_len)
{
  int index = 0; // Current index/string length
  int count = 0; // Count of forward slashes
  int last_slash_pos = 0; // Index of the last forward slash found

  // Iterate through string until null terminator or maximum length of 256
  while (index < 0x100 && path_str[index] != '\0') {
    if (path_str[index] == '/') {
      count++;           // Increment slash counter
      last_slash_pos = index;     // Update last seen slash position
    }
    index++;
  }

  *slash_count = count; // Return total slash count via pointer
  *string_len = index; // Return total string length via pointer
  return last_slash_pos;     // Return index of the last slash
}
