\*
undefined1 [16] check_cyclic_substring(char *haystack, char *needle_str, ulong default_found_val, undefined8 extra_data)
{
  undefined1 return_struct [16];
  size_t haystack_len, needle_len;
  char *rotation_buffer;
  undefined8 is_match = 0;

  // Handle null search string: return default state based on param_3
  if (needle_str == (char *)0x0) {
    return_struct._0_8_ = default_found_val;
    return_struct._8_8_ = 0;
    return return_struct;
  }

  // Ensure source string is not null
  if (haystack != (char *)0x0) {
    needle_len = strlen(needle_str);
    
    // Empty search string is considered a match
    if (needle_len == 0) {
      is_match = 1;
    } else {
      haystack_len = strlen(haystack);
      // Search only if the needle is not longer than the haystack
      if (needle_len <= haystack_len) {
        rotation_buffer = malloc(needle_len + 1);
        if (rotation_buffer != (char *)0x0) {
          // Check for all possible cyclic rotations of param_2 within param_1
          for (size_t i = 0; i < needle_len; i++) {
            for (size_t j = 0; j < needle_len; j++) {
              rotation_buffer[j] = needle_str[(i + j) % needle_len];
            }
            rotation_buffer[needle_len] = '\0';
            
            // If current rotation is found in param_1, mark as found and exit
            if (strstr(haystack, rotation_buffer) != (char *)0x0) {
              is_match = 1;
              free(rotation_buffer);
              goto end;
            }
          }
          free(rotation_buffer);
        }
      }
    }
  }

end:
  // Pack the match result and param_4 into the return structure
  return_struct._0_8_ = is_match;
  return_struct._8_8_ = extra_data;
  return return_struct;
}
*\ 
 

undefined1 [16] check_cyclic_substring(char *haystack, char *needle_str, ulong default_found_val, undefined8 extra_data)
{
  undefined1 return_struct [16];
  size_t haystack_len, needle_len;
  char *rotation_buffer;
  undefined8 is_match = 0;

  if (needle_str == (char *)0x0) {
    return_struct._0_8_ = default_found_val;
    return_struct._8_8_ = 0;
    return return_struct;
  }

  if (haystack != (char *)0x0) {
    needle_len = strlen(needle_str);
    if (needle_len == 0) {
      is_match = 1;
    } else {
      haystack_len = strlen(haystack);
      if (needle_len <= haystack_len) {
        rotation_buffer = malloc(needle_len + 1);
        if (rotation_buffer != (char *)0x0) {
          for (size_t i = 0; i < needle_len; i++) {
            for (size_t j = 0; j < needle_len; j++) {
              rotation_buffer[j] = needle_str[(i + j) % needle_len];
            }
            rotation_buffer[needle_len] = '\0';
            if (strstr(haystack, rotation_buffer) != (char *)0x0) {
              is_match = 1;
              free(rotation_buffer);
              goto end;
            }
          }
          free(rotation_buffer);
        }
      }
    }
  }

end:
  return_struct._0_8_ = is_match;
  return_struct._8_8_ = extra_data;
  return return_struct;
}
