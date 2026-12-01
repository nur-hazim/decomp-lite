byte * sanitize_string(byte *dest, byte *src, int len)
{
  byte current_char;
  byte *dest_ptr = dest;

  // Process input if length is greater than 1
  if (1 < len) {
    do {
      current_char = *src;
      // Check if character is a forbidden control character using a bitmask
      if ((current_char < 0xe) && ((0xffffffffffffdbfeU >> ((ulong)current_char & 0x3f) & 1) == 0)) 
        break;
      
      // Copy valid character to destination buffer
      *dest_ptr = current_char;
      dest_ptr++;
      src++;
    } while (dest_ptr != dest + (len - 1));
  }

  // Null-terminate the destination string
  *dest_ptr = 0;
  
  // Handle line ending sequences (CRLF)
  current_char = *src;
  if (current_char == 0xd) { // If Carriage Return (\r)
    current_char = src[1];
    src++;
  }
  
  // Advance pointer past Line Feed (\n) if present
  return src + (current_char == 10);
}
