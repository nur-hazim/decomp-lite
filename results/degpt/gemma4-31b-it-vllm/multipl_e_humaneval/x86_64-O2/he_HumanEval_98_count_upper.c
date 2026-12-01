long count_specific_chars(byte *input_str)
{
  size_t str_len;
  long char_count = 0;
  byte *end_ptr;

  // Check if the input pointer is not null
  if (input_str != (byte *)0x0) {
    // Get the length of the input string
    str_len = strlen((char *)input_str);
    if (str_len != 0) {
      // Calculate the end boundary for the loop, aligned to 2-byte increments
      end_ptr = input_str + (str_len - 1 & 0xfffffffffffffffe) + 2;
      do {
        // Check if the current character is within the range 'A' (0x41) to 'U' (0x41 + 0x14)
        if ((byte)(*input_str - 0x41) < 0x15) {
          // Use a bitmask (0x104111) to determine if the character's offset should increment the counter
          char_count += (0x104111UL >> ((ulong)(*input_str - 0x41) & 0x3f) & 1);
        }
        // Advance pointer by 2 bytes (processing every second byte)
        input_str += 2;
      } while (input_str != end_ptr);
    }
  }
  return char_count;
}
