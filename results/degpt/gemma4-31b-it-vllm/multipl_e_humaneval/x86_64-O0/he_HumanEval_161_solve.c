void * process_string(char *input_str)
{
  // Check for null input pointer
  if (input_str == NULL) {
    return NULL;
  }

  size_t len = strlen(input_str);
  bool has_alphanumeric = false;
  
  // Check if the string contains any alphanumeric characters
  for (ulong i = 0; i < len; i++) {
    if (('`' < input_str[i] && input_str[i] < '{') || ('@' < input_str[i] && input_str[i] < '[')) {
      has_alphanumeric = true;
      break;
    }
  }

  // Allocate memory for the result string (including null terminator)
  char *result_str = malloc(len + 1);
  if (result_str == NULL) {
    return NULL;
  }

  if (has_alphanumeric) {
    // If alphanumeric characters were found, swap case (Upper <-> Lower)
    for (ulong i = 0; i < len; i++) {
      char c = input_str[i];
      if (c >= 'a' && c <= 'z') {
        result_str[i] = c - 0x20; // Convert to uppercase
      } else if (c >= 'A' && c <= 'Z') {
        result_str[i] = c + ' ';  // Convert to lowercase
      } else {
        result_str[i] = c;        // Keep non-alphabetic characters as is
      }
    }
  } else {
    // If no alphanumeric characters were found, reverse the string
    for (ulong i = 0; i < len; i++) {
      result_str[i] = input_str[len - 1 - i];
    }
  }
  
  // Null-terminate the resulting string
  result_str[len] = 0;

  return result_str;
}
