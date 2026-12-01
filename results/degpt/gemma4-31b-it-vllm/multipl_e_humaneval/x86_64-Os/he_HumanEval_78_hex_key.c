long count_valid_chars(byte *input_str)
{
  long count = 0;

  // Check if the input pointer is not null
  if (input_str != (byte *)0x0) {
    // Iterate through the null-terminated string
    for (; *input_str != 0; input_str++) {
      // Calculate offset relative to ASCII '2' (0x32)
      uint char_offset = *input_str - 0x32;
      
      // Check if the character falls within the range of the bitmask (19 possible values)
      if ((byte)char_offset < 0x13) {
        // Use a bitmask (0x5002b) to determine if the current character should be counted
        count += (0x5002bUL >> char_offset) & 1;
      }
    }
  }
  return count;
}
