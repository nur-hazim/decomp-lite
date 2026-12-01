undefined8 is_cyclic_substring(char *haystack, char *needle)
{
  // Check for null pointers
  if (!haystack || !needle) return 0;

  size_t haystack_len = strlen(haystack);
  size_t needle_len = strlen(needle);

  // An empty search string is always considered found
  if (needle_len == 0) return 1;
  // If search string is longer than source, it cannot be found
  if (haystack_len < needle_len) return 0;

  // Allocate memory for the rotated version of the search string
  char *rotated_needle = malloc(needle_len + 1);
  if (!rotated_needle) return 0;

  // Iterate through all possible cyclic rotations of param_2
  for (ulong rotation_offset = 0; rotation_offset < needle_len; rotation_offset++) {
    // Construct the rotated string
    for (ulong char_idx = 0; char_idx < needle_len; char_idx++) {
      rotated_needle[char_idx] = needle[(char_idx + rotation_offset) % needle_len];
    }
    rotated_needle[needle_len] = '\0';

    // Check if the current rotation exists within param_1
    if (strstr(haystack, rotated_needle)) {
      free(rotated_needle);
      return 1;
    }
  }

  free(rotated_needle);
  return 0;
}
