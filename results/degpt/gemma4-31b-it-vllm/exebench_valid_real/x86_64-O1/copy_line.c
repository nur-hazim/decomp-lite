byte * copy_until_delimiter(byte *dest, byte *src, int max_len)
{
  byte *current_dest = dest; // Destination pointer
  byte current_byte;

  // Process input if length is greater than 1
  if (1 < max_len) {
    do {
      current_byte = *src; // Read current byte from source
      
      // Check if byte is a specific control character (below 0x0E) 
      // and matches a bitmask (0x2401) to identify delimiters
      if (current_byte < 0xe && (0x2401UL >> ((ulong)current_byte & 0x3f) & 1)) {
        break; // Stop copying if delimiter is found
      }
      
      *current_dest = current_byte; // Copy byte to destination
      src++;      // Advance source pointer
      current_dest++;       // Advance destination pointer
    } while (current_dest < dest + (max_len - 1)); // Loop until buffer limit
  }

  if (current_dest == dest + (max_len - 1) && (max_len > 1)) {
    // This handles the case where the loop finished naturally
    // but the logic requires the last byte to be 0 if not broken.
  }
  
  // Null-terminate the destination string at the current position
  if (current_dest < dest + max_len) {
    *current_dest = 0;
  }

  // Return the updated source pointer, skipping carriage return (\r) 
  // and subsequent line feed (\n) if present
  return src + (*src == 0xd) + (src[*src == 0xd] == 10);
}
