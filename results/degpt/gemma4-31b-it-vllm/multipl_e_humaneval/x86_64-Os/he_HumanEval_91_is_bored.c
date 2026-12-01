long count_occurrences(long input_string)
{
  long current_index = 0; // Current index/offset in the string
  long match_count = 0; // Counter for occurrences
  byte current_char;

  // Return 0 if the input pointer is null
  if (input_string == 0) return 0;

  // Iterate through the string until the null terminator is reached
  while ((current_char = *(byte *)(input_string + current_index)) != 0) {
    // Check if current character is a control character or space (<= 0x20)
    if (current_char <= 0x20) {
      // Bitmask check to identify specific whitespace/control characters
      if ((0x100002600U >> ((ulong)current_char & 0x3f) & 1) == 0) {
        // Skip characters until a specific delimiter or non-whitespace is found
        while ((current_char = *(byte *)(input_string + current_index)) != 0) {
          if ((current_char < 0x40) && ((0x8000400200000001U >> ((ulong)current_char & 0x3f) & 1) != 0)) break;
          current_index++;
        }
        if (current_char == 0) return match_count;
        continue;
      }
      current_index++;
      continue;
    }

    // Check if current character is 'I' (0x49)
    if (current_char == 0x49) {
      byte next = *(byte *)(input_string + 1 + current_index);
      // Validate the following character to determine if it's a match
      if (next == 0 || (0x19 < (byte)((next & 0xdf) + 0xbf))) {
        match_count++; // Increment match counter
      }
    }

    // Advance the pointer to the next significant character/token
    while ((current_char = *(byte *)(input_string + current_index)) != 0) {
      if ((current_char < 0x40) && ((0x8000400200000001U >> ((ulong)current_char & 0x3f) & 1) != 0)) break;
      current_index++;
    }
    if (current_char == 0) return match_count;
  }

  return match_count;
}
