int find_longest_match(long source_buf, long target_buf, undefined4 *best_offset)
{
  long current_offset = 0; // Current offset in the source buffer (param_1)
  int max_match_len = 0;   // Length of the longest match found

  do {
    long current_match_len = 1; // Current match length
    // Compare characters from the current source offset against the target buffer (param_2)
    while (*(char *)(source_buf + current_offset + current_match_len - 1) == *(char *)(target_buf + current_match_len - 1)) {
      // If current match is longer than the previous best, update best length and store the offset
      if (max_match_len < (int)current_match_len) {
        *best_offset = (int)current_offset; // Store the starting index of the longest match
        max_match_len = (int)current_match_len;    // Update maximum match length
      }
      current_match_len++;
      // Exit inner loop if max match length (15) is reached or buffer limit (0x2000) is hit
      if (max_match_len == 0xf || current_match_len == 0x2001) break;
    }
    current_offset++; // Move to the next character in the source buffer
  } while (current_offset != 0x2000); // Iterate through the source buffer up to 0x2000 bytes

  return max_match_len; // Return the length of the longest match found
}
