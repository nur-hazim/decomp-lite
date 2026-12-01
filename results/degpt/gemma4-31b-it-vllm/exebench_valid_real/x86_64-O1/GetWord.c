void trim_and_copy_word(byte *dest, byte *src, int dest_size)
{
  // Skip leading whitespace characters (ASCII <= 0x20)
  while (*src <= 0x20) {
    src++;
  }

  byte current_char = *src;
  byte *dest_ptr = dest;

  // If a non-whitespace character is found and buffer size allows
  if (current_char > 0x20 && dest_size > 1) {
    do {
      *dest_ptr++ = current_char; // Copy character to destination
      src++;        // Advance source pointer
      current_char = *src; // Load next character
      if (current_char <= 0x20) break; // Stop if whitespace is encountered
    } while (dest_ptr < dest + (dest_size - 1)); // Stop if buffer limit reached
  } else {
    dest_ptr = dest;
  }

  // Ensure the destination string is null-terminated
  if (dest_ptr < dest + dest_size) {
    // Ensure null terminator does not exceed the buffer boundary
    if (dest_ptr >= dest + (dest_size - 1)) {
      dest_ptr = dest + (dest_size - 1);
    }
    *dest_ptr = 0; // Append null terminator
  }
}
