void strncpy_filtered(char *dest, char *src, uint max_len)
{
  // Check if length is non-zero and source buffer is not null
  if ((max_len != 0) && (src != (char *)0x0)) {
    // Ensure destination buffer is not null; otherwise, trigger exception
    if (dest == (char *)0x0) {
      exception_flag = 0;
      invalidInstructionException();
    }
    
    char *current_dest = dest;
    do {
      char current_char = *src;
      // Break if character is a null terminator or matches specific filter criteria
      if (((current_char - 0x2aU & 0xfd) == 0) || (current_char == '\0')) break;
      
      // Copy character from source to destination and increment pointers
      *current_dest++ = *src++;
    } while (current_dest != dest + max_len); // Continue until max length is reached
    
    dest = current_dest;
  }
  // Null-terminate the destination string
  *dest = '\0';
}
