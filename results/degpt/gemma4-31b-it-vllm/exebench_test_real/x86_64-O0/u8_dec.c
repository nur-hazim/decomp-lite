uint find_utf8_start(long buffer, uint *index)
{
  uint byte_mask;

  do {
    // Decrement the current index/length pointer
    *index = *index - 1;
    
    // Access character at current offset and mask the top two bits
    byte_mask = (int)*(char *)(buffer + (int)*index) & 0xc0;
    
    // Continue looping if the byte is a UTF-8 continuation byte (10xxxxxx)
  } while (byte_mask == 0x80 && *index > 0);

  // If the loop stopped on a continuation byte, return the final index
  if (byte_mask == 0x80) {
    byte_mask = *index;
  }

  return byte_mask;
}
