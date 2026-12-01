ulong strcpy_custom(long dest, long src)
{
  ulong offset = 0; // Offset counter
  char current_char;

  do {
    // Process data in 4-byte chunks for optimization
    for (int i = 0; i < 4; i++) {
      // Read character from source buffer (param_2)
      current_char = *(char *)(src + offset + i);
      
      // Write character to destination buffer (param_1)
      *(char *)(dest + offset + i) = current_char;
      
      // Check for null terminator to stop copying
      if (current_char == '\0') {
        return offset + i; // Return total length copied
      }
    }
    offset += 4; // Increment offset by chunk size
  } while (1);
}
