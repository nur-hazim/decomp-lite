void strip_carriage_returns(long dest_buf, long src_buf)
{
  int dest_idx = 0; // Destination index
  long src_idx = 0; // Source index

  do {
    // Read current character from source buffer
    char current_char = *(char *)(src_buf + src_idx++);
    
    // Filter out carriage return characters ('\r')
    if (current_char != '\r') {
      // Copy character to destination buffer
      *(char *)(dest_buf + dest_idx) = current_char;
      
      // Stop processing if null terminator is encountered
      if (current_char == '\0') {
        return;
      }
      dest_idx++;
    }
  } while (true);
}
