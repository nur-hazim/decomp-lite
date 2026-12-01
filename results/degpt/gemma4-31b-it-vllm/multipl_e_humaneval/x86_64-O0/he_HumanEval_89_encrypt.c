void * duplicate_string(char *input_str)
{
  size_t len;
  void *result_str;
  ulong i;

  // Check if input string is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate length and allocate memory for the new string (including null terminator)
  len = strlen(input_str);
  result_str = malloc(len + 1);
  if (result_str == (void *)0x0) {
    return (void *)0x0; // Return NULL if allocation fails
  }

  // Iterate through each character of the input string
  for (i = 0; i < len; i = i + 1) {
    char current_char = input_str[i];
    
    // Process lowercase letters
    if (current_char >= 'a' && current_char <= 'z') {
      ((char *)result_str)[i] = (char)(current_char - 'a') % 26 + 'a';
    }
    // Process uppercase letters
    else if (current_char >= 'A' && current_char <= 'Z') {
      ((char *)result_str)[i] = (char)(current_char - 'A') % 26 + 'A';
    }
    // Keep non-alphabetic characters as they are
    else {
      ((char *)result_str)[i] = current_char;
    }
  }
  
  // Null-terminate the resulting string
  ((char *)result_str)[len] = 0;

  return result_str;
}
