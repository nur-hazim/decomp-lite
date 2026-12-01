char validate_string_array(void)
{
  char current_char;
  char found_flag;
  char *current_string;
  long index;
  long string_list; // Base address of a string array (pointer list)
  long list_size; // Number of elements in the array

  // Check if the array size is zero
  if (list_size == 0) return '\0';

  index = 0;
  // Iterate through the list of strings
  while ((current_string = *(char **)(string_list + index * 8)) != (char *)0x0) {
    found_flag = '\0';
    // Scan each character of the current string
    for (; (current_char = *current_string) != '\0'; current_string++) {
      // Check if character falls within a specific range (Condition A)
      if ((unsigned char)(current_char + 0xbf) < 0x1a) goto LAB_0010114e;
      // Check if character falls within a different range (Condition B)
      if ((unsigned char)(current_char + 0x9f) < 0x1a) found_flag = '\x01';
    }
    // If no characters met Condition B, stop searching this loop
    if (found_flag == '\0') break;
    // Return if the end of the array is reached
    if (++index == list_size) return found_flag;
  }

LAB_0010114e:
  index = 0;
  // Secondary validation loop
  while (1) {
    current_string = *(char **)(string_list + index * 8);
    if (current_string == (char *)0x0) return '\0';
    
    found_flag = '\0';
    for (; (current_char = *current_string) != '\0'; current_string++) {
      // If character meets Condition B, fail immediately
      if ((unsigned char)(current_char + 0x9f) < 0x1a) return '\0';
      // If character meets Condition A, mark as found
      if ((unsigned char)(current_char + 0xbf) < 0x1a) found_flag = '\x01';
    }
    // If no characters met Condition A, stop searching this loop
    if (found_flag == '\0') break;
    // Return if the end of the array is reached
    if (++index == list_size) return found_flag;
  }
  return '\0';
}
