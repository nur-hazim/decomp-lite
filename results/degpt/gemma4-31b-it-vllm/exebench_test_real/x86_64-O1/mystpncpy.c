void strncpy_safe(char *dest, char *src, int max_len)
{
  int index;

  // Check if the maximum length is positive
  if (max_len > 0) {
    // Copy characters from source (param_2) to destination (param_1) 
    // until max length is reached or null terminator is encountered
    for (index = 0; index < max_len && *src != '\0'; index++) {
      dest[index] = *src++;
    }
    
    // If the source string was shorter than param_3, null-terminate and exit
    if (index < max_len) {
      dest[index] = '\0';
      return;
    }
  } else {
    // If max length is 0 or negative, create an empty string
    dest[0] = '\0';
    return;
  }
  
  // Null-terminate the string if it reached the maximum length
  dest[max_len] = '\0';
}
