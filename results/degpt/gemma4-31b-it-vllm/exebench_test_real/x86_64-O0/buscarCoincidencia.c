int find_longest_match(long buffer_src, long buffer_pattern, int *best_offset)
{
  int max_match_length = 0;
  int offset;
  int match_len;

  // Iterate through possible offsets in the first buffer (up to 8191)
  for (offset = 0; offset <= 0x1fff; ++offset) {
    // Compare bytes from the offset position in param_1 with the start of param_2
    for (match_len = 0; match_len < 0x2000 && *(char *)(buffer_src + offset + match_len) == *(char *)(buffer_pattern + match_len); ++match_len) {
      // If a longer matching sequence is found, update the offset and max length
      if (match_len > max_match_length) {
        *best_offset = offset; // Store the starting offset of the longest match
        max_match_length = match_len;  // Update the length of the longest match
      }
      // Early exit if a match of 15 bytes is achieved
      if (max_match_length == 0xf) return max_match_length;
    }
  }
  return max_match_length; // Return the length of the longest common prefix found
}
