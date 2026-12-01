long count_substring_occurrences(long source_string, char *target_substring)
{
  long occurrence_count = 0;
  size_t substring_length;

  // Check for null pointers to prevent segmentation faults
  if (source_string == 0 || target_substring == (char *)0) {
    return 0;
  }

  // Get length of the substring to search for
  substring_length = strlen(target_substring);
  if (substring_length == 0) {
    return 0;
  }

  // Iterate through the source string until the null terminator is reached
  for (long index = 0; *(char *)(source_string + index) != '\0'; index++) {
    // Compare current position with the target substring
    if (strncmp((char *)(source_string + index), target_substring, substring_length) == 0) {
      occurrence_count++; // Increment match counter
    }
  }

  return occurrence_count; // Return total number of occurrences
}
