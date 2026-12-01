void copy_string_skip_cr(long dest, long src)
{
  long dest_idx = 0; // Destination index
  long src_idx = 0;  // Source index

  while (1) {
    // Skip all carriage return characters ('\r') in the source string
    while (*(char *)(src + src_idx) == '\r') {
      src_idx++;
    }
    
    // Copy the current character from source to destination
    *(char *)(dest + dest_idx) = *(char *)(src + src_idx);
    
    // Stop copying if the null terminator is reached
    if (*(char *)(src + src_idx) == '\0') break;
    
    // Increment indices for the next character
    dest_idx++;
    src_idx++;
  }
}
