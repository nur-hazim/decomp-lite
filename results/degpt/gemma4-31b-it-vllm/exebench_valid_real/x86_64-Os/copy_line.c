char * copy_until_delimiter(long dest, long src, int max_len)
{
  long index;
  char *current_pos;

  // Iterate through the source buffer up to param_3 - 1
  for (index = 0; (int)index < max_len - 1; index++) {
    byte current_char = *(byte *)(src + index);
    
    // Check if character is a delimiter based on value and a bitmask
    if ((current_char < 0xe) && ((0xffffffffffffdbfeU >> ((ulong)current_char & 0x3f) & 1) == 0)) break;
    
    // Copy character to destination buffer
    *(byte *)(dest + index) = current_char;
  }

  // Null-terminate the destination string
  *(byte *)(dest + index) = 0;
  
  // Set pointer to the current position in the source buffer
  current_pos = (char *)(src + index);

  // Skip carriage return if present
  if (*current_pos == '\r') {
    current_pos++;
  }
  
  // Skip newline if present
  if (*current_pos == '\n') {
    current_pos++;
  }

  // Return the updated source pointer
  return current_pos;
}
