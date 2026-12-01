ulong find_last_slash_and_count(long path_string, int *slash_count, undefined4 *string_length)
{
  ulong current_index = 0; // Current index/offset in the string
  int count = 0;    // Count of forward slashes found
  ulong last_slash_pos = 0;  // Position of the last forward slash found

  do {
    // Check if the end of the string (null terminator) is reached
    if (*(char *)(path_string + current_index) == '\0') {
      *slash_count = count;           // Store total slash count
      *string_length = (undefined4)current_index; // Store total string length
      return last_slash_pos;               // Return index of last slash
    }
    
    // Safety boundary check to prevent buffer overflow (max 256 chars)
    if (current_index == 0x100) {
      *slash_count = count;           // Store slash count at limit
      *string_length = (undefined4)0x100; // Store limit value
      return last_slash_pos;               // Return index of last slash
    }
    
    // Check if current character is a directory separator
    if (*(char *)(path_string + current_index) == '/') {
      count++;                    // Increment slash counter
      last_slash_pos = current_index & 0xffffffff; // Update last seen slash position
    }
    current_index++; // Move to next character
  } while (true);
}
