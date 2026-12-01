int find_longest_common_prefix(long buf1, long buf2, int *best_index)
{
  int max_len = 0; // Stores the length of the longest common prefix found
  int current_offset = 0; // Current offset/index in the outer loop

  do {
    long match_len = 1; // Current length of the matching sequence
    // Compare characters at the current offset for both buffers
    while (*(char *)(buf1 - 1 + match_len) == *(char *)(buf2 - 1 + match_len)) {
      // If current match is longer than the previous best, update max length and store index
      if (max_len < (int)match_len) {
        *best_index = current_offset;
        max_len = (int)match_len;
      }
      // Break if max match length (15) is reached or buffer limit (0x2000) is exceeded
      if (max_len == 0xf || ++match_len == 0x2001) break;
    }
    buf1++; // Move to the next starting position in the first buffer
    // Exit if the outer loop has iterated through the maximum buffer size
    if (++current_offset == 0x2000) {
      return max_len;
    }
  } while (true);
}
