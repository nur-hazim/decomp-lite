uint truncate_string_with_ellipsis(char *str, int max_len)
{
  // Validate input: ensure length is non-negative and pointer is not null
  if (max_len < 0 || str == (char *)0x0) {
    return 0;
  }
  
  // If length is too short to process, null-terminate and return success
  if (max_len < 3) {
    str[max_len] = '\0';
    return 1;
  }

  char *current_ptr = str;
  // Return failure if length is exactly 3 or string is empty
  if (max_len == 3 || *current_ptr == '\0') {
    return 0;
  }

  // Advance pointer to find the end of the string or reach the limit (param_2 - 3)
  while ((current_ptr - str) < (max_len - 3) && *current_ptr != '\0') {
    current_ptr++;
  }

  // If the remaining string is shorter than 4 characters, it's already truncated/short enough
  if (*current_ptr == '\0' || current_ptr[1] == '\0' || current_ptr[2] == '\0' || current_ptr[3] == '\0') {
    return 1;
  }

  // Truncate the string at the specified length
  str[max_len] = '\0';
  
  // Insert ellipsis-like markers ("...") at the truncation point
  current_ptr[1] = '.';
  current_ptr[2] = '.';
  if (*current_ptr < '\0') { // Check for specific character range/value
    *current_ptr = '.';
  }
  
  return 1;
}
