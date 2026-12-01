undefined8 contains_substring(char *haystack, char *needle)
{
  size_t needle_len;
  char *needle_copy;

  // Check for null pointers to prevent crashes
  if (haystack == (char *)0x0 || needle == (char *)0x0) {
    return 0;
  }

  // Get length of the search string (needle)
  needle_len = strlen(needle);
  
  // If search string is empty, it is technically found in any string
  if (needle_len == 0) {
    return 1;
  }

  // If the source string is shorter than the search string, it cannot contain it
  if (strlen(haystack) < needle_len) {
    return 0;
  }

  // Allocate memory for a temporary copy of the search string
  needle_copy = malloc(needle_len + 1);
  if (needle_copy == (char *)0x0) {
    return 0; // Memory allocation failed
  }

  // Copy param_2 into the allocated buffer and ensure null-termination
  memcpy(needle_copy, needle, needle_len);
  needle_copy[needle_len] = '\0';

  // Search for the needle within the source string
  if (strstr(haystack, needle_copy) != (char *)0x0) {
    free(needle_copy); // Clean up memory before returning success
    return 1;
  }

  // Clean up memory before returning failure
  free(needle_copy);
  return 0;
}
