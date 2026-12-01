\*
undefined1 [16] count_substring_occurrences(char *source_str, char *target_str, undefined8 unused_param, undefined8 extra_data)
{
  long occurrence_count = 0;           // Initialize occurrence counter
  undefined1 return_buffer [16];   // Buffer to hold the return values
  size_t target_len;

  // Ensure both input strings are not null
  if (source_str && target_str) {
    target_len = strlen(target_str);  // Get length of the substring to search for
    if (target_len != 0) {
      // Iterate through the source string until the null terminator
      for (; *source_str != '\0'; source_str++) {
        // Check if the current position starts with the target substring
        if (strncmp(source_str, target_str, target_len) == 0) {
          occurrence_count++;           // Increment count if a match is found
        }
      }
    }
  }

  // Store the total count in the first 8 bytes of the result array
  return_buffer._0_8_ = occurrence_count;
  // Store the fourth parameter in the remaining 8 bytes of the result array
  return_buffer._8_8_ = extra_data;
  
  return return_buffer;
}
*\ 
 

undefined1 [16] count_substring_occurrences(char *source_str, char *target_str, undefined8 unused_param, undefined8 extra_data)
{
  long occurrence_count = 0;
  undefined1 return_buffer [16];
  size_t target_len;

  if (source_str && target_str) {
    target_len = strlen(target_str);
    if (target_len != 0) {
      for (; *source_str != '\0'; source_str++) {
        if (strncmp(source_str, target_str, target_len) == 0) {
          occurrence_count++;
        }
      }
    }
  }

  return_buffer._0_8_ = occurrence_count;
  return_buffer._8_8_ = extra_data;
  return return_buffer;
}
