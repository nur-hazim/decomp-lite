ulong find_longest_common_prefix(long buf1, long buf2, int *best_offset)
{
  ulong max_match_len = 0;
  int offset;

  // Iterate through the first 0x2000 bytes of the first buffer
  for (offset = 0; offset < 0x2000; offset++) {
    // Compare sequences starting at current offset i against the second buffer
    for (ulong current_len = 1; current_len < 0x2001; current_len++) {
      // Stop if characters at the current length offset do not match
      if (((char *)buf1)[current_len - 1] != ((char *)buf2)[current_len - 1]) break;
      
      // If a longer match is found, update the best offset and length
      if (current_len > max_match_len) {
        *best_offset = offset; // Store the starting index of the longest match
        max_match_len = (current_len > 0xf) ? 0xf : current_len; // Cap the maximum length at 15 (0xf)
        
        // Exit inner loop if the maximum length cap is reached
        if (max_match_len == 0xf) break;
      }
    }
    // Move to the next starting position in the first buffer
    buf1++;
  }
  return max_match_len;
}
