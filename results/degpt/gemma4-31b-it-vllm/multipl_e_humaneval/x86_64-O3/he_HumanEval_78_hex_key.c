long count_valid_chars(byte *input_string)
{
  long valid_char_count = 0;

  // Check for null pointer or empty string
  if (input_string == (byte *)0 || *input_string == 0) {
    return 0;
  }

  do {
    // Get current character and increment pointer
    byte current_char = *input_string++;
    
    // Check if character is within the range '2' (0x32) to 'R' (0x44)
    if ((byte)(current_char - 0x32) < 0x13) {
      // Use character offset to index into a bitmask (0x5002b) and increment count if bit is set
      valid_char_count += (0x5002bUL >> ((ulong)(current_char - 0x32) & 0x3f)) & 1;
    }
  } while (*input_string != 0); // Continue until null terminator is reached

  return valid_char_count;
}
