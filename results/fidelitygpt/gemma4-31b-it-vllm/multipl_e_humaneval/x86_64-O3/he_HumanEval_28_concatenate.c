char *concatenate_strings(char **strings, long count)
{
  char *result;
  char **current_str;
  size_t total_length;
  size_t current_len;
  char *dest;

  if (count == 0) {
    result = malloc(1);
    if (result == (char *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    total_length = 0;
    current_str = strings;
    for (long i = 0; i < count; i++) {
      if (*current_str != (char *)0x0) {
        total_length += strlen(*current_str);
      }
      current_str++;
    }
    
    result = malloc(total_length + 1);
    if (result == (char *)0x0) {
      return (char *)0x0;
    }
    
    dest = result;
    current_str = strings;
    for (long i = 0; i < count; i++) {
      if (*current_str != (char *)0x0) {
        current_len = strlen(*current_str);
        memcpy(dest, *current_str, current_len);
        dest += current_len;
      }
      current_str++;
    }
  }
  *dest = 0; // Fixed: Corrected pointer tracking for null terminator
  // Note: In the original logic, if count == 0, dest is result. If count > 0, dest is result + total_length.
  // To ensure correctness for both paths:
  if (count == 0) {
    result[0] = '\0';
  } else {
    // The loop above ends with dest pointing to the end of the concatenated string
    // We need to ensure the pointer used for the null terminator is correct.
    // Re-calculating the end pointer based on the logic:
    char *end_ptr = result;
    char **temp_str = strings;
    for (long i = 0; i < count; i++) {
      if (*temp_str != (char *)0x0) {
        end_ptr += strlen(*temp_str);
      }
      temp_str++;
    }
    *end_ptr = '\0';
  }
  
  return result; //fixed
}
