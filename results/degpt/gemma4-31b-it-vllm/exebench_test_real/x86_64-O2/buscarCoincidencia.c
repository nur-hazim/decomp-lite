int find_longest_common_prefix(long str1, long str2, int *best_offset)
{
  int max_len = 0; // Stores the length of the longest common prefix found
  int current_offset = 0; // Current offset/index in the source strings

  do {
    long match_len = 1; // Length of the current matching sequence
    // Compare characters at the current offset for both strings
    while (*(char *)(str1 + match_len - 1) == *(char *)(str2 + match_len - 1)) {
      // If current match is longer than the previous best, update max length and start index
      if (max_len < (int)match_len) {
        *best_offset = current_offset; // Store the starting position of the longest match
        max_len = (int)match_len;
      }
      match_len++;
      // Exit inner loop if max match length (15) or buffer limit (8193) is reached
      if (max_len == 0xf || match_len == 0x2001) break;
    }
    current_offset++;    // Move to the next starting character
    str1++;  // Increment pointer for the first string
    // Exit function if the search limit (8192 iterations) is reached
    if (current_offset == 0x2000) return max_len;
  } while (true);
}
