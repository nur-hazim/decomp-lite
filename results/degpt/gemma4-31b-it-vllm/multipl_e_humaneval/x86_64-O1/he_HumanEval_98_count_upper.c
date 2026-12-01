long count_special_chars(char *input_str)
{
  size_t str_len;
  long match_count = 0;
  char *end_ptr;

  // Check if the input pointer is not null
  if (input_str != (char *)0x0) {
    str_len = strlen(input_str);
    // Ensure the string is not empty
    if (str_len != 0) {
      // Calculate the end boundary of the loop, aligned to 2-byte increments
      end_ptr = input_str + (str_len - 1 & 0xfffffffffffffffe) + 2;
      do {
        // Transform character and check if it falls within a specific range (0x00 to 0x14)
        if ((unsigned char)(*input_str + 0xbfU) < 0x15) {
          // Use the transformed value as an index to shift a bitmask and increment the counter
          match_count += (0x104111UL >> ((*input_str + 0xbfU) & 0x3f) & 1);
        }
        // Advance pointer by 2 bytes
        input_str += 2;
      } while (input_str != end_ptr);
    }
  }
  return match_count;
}
