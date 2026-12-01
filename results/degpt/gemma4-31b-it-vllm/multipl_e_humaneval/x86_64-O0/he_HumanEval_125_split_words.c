undefined8 * parse_input_string(undefined8 *result_struct, long input_str)
{
  int index;
  int element_count;
  int word_start;
  void *elements_array;
  void *word_buffer;
  char current_char;

  // Handle null or empty input string
  if (input_str == 0) {
    for (index = 0; index < 7; index++) result_struct[index] = 0;
    return result_struct;
  }

  // Check if the string contains any whitespace characters
  for (index = 0; (current_char = *(char *)(input_str + index)) != '\0'; index++) {
    if (current_char == ' ' || current_char == '\t' || current_char == '\n' || current_char == '\v' || current_char == '\f' || current_char == '\r') {
      
      // First pass: Count the number of whitespace-separated words
      element_count = 0;
      index = 0;
      while (*(char *)(input_str + index) != '\0') {
        while (*(char *)(input_str + index) != '\0' && 
               (*(char *)(input_str + index) == ' ' || *(char *)(input_str + index) == '\t' || 
               (*(char *)(input_str + index) == '\n' || *(char *)(input_str + index) == '\v' || 
               *(char *)(input_str + index) == '\f' || *(char *)(input_str + index) == '\r')) {
          index++;
        }
        if (*(char *)(input_str + index) != '\0') {
          element_count++;
          while (*(char *)(input_str + index) != '\0' && 
                 (*(char *)(input_str + index) != ' ' && *(char *)(input_str + index) != '\t' && 
                 (*(char *)(input_str + index) != '\n' && *(char *)(input_str + index) != '\v' && 
                 *(char *)(input_str + index) != '\f' && *(char *)(input_str + index) != '\r')) {
            index++;
          }
        }
      }

      // Allocate memory for an array of structures (each 0x38 bytes) to hold the words
      elements_array = element_count < 1 ? 0 : malloc((long)element_count * 0x38);
      index = 0;
      element_count = 0;

      // Second pass: Extract words and store them in the allocated structures
      while (*(char *)(input_str + index) != '\0') {
        while (*(char *)(input_str + index) != '\0' && 
               (*(char *)(input_str + index) == ' ' || *(char *)(input_str + index) == '\t' || 
               (*(char *)(input_str + index) == '\n' || *(char *)(input_str + index) == '\v' || 
               *(char *)(input_str + index) == '\f' || *(char *)(input_str + index) == '\r')) {
          index++;
        }
        if (*(char *)(input_str + index) != '\0') {
          word_start = index;
          while (*(char *)(input_str + index) != '\0' && 
                 (*(char *)(input_str + index) != ' ' && *(char *)(input_str + index) != '\t' && 
                 (*(char *)(input_str + index) != '\n' && *(char *)(input_str + index) != '\v' && 
                 *(char *)(input_str + index) != '\f' && *(char *)(input_str + index) != '\r')) {
            index++;
          }
          
          // Duplicate the word into a new heap allocation
          int len = index - word_start;
          word_buffer = malloc(len + 1);
          memcpy(word_buffer, (void *)(input_str + word_start), len);
          ((char *)word_buffer)[len] = 0;

          // Populate the structure: [Type=4, Padding, Pointer to string, Length]
          *(int *)((char *)elements_array + element_count * 0x38) = 4;
          *(void **)((char *)elements_array + element_count * 0x38 + 0x18) = word_buffer;
          *(long *)((char *)elements_array + element_count * 0x38 + 0x20) = len;
          element_count++;
        }
      }
      // Return result as a structured object in param_1
      result_struct[0] = (undefined8){. _0_4_ = 5, . _4_8_ = (long)SUB1612((undefined1 [16]){0}, 4)};
      result_struct[1] = (undefined8)SUB1612((undefined1 [16]){0}, 4); 
      result_struct[2] = 0;
      result_struct[3] = 0;
      result_struct[4] = (long)element_count;
      result_struct[5] = elements_array;
      result_struct[6] = 0;
      return result_struct;
    }
  }

  // Check if the string contains commas (CSV style)
  for (index = 0; *(char *)(input_str + index) != '\0'; index++) {
    if (*(char *)(input_str + index) == ',') {
      // Count commas to determine number of elements
      element_count = 0;
      for (int j = 0; *(char *)(input_str + j) != '\0'; j++) {
        if (*(char *)(input_str + j) == ',') element_count++;
      }
      
      // Allocate memory for the comma-separated elements
      elements_array = malloc((long)(element_count + 1) * 0x38);
      int idx = 0, curr = 0, prev = 0;
      while (1) {
        if (*(char *)(input_str + curr) == ',' || *(char *)(input_str + curr) == '\0') {
          // Extract the substring between commas
          int len = curr - prev;
          word_buffer = malloc(len + 1);
          memcpy(word_buffer, (void *)(input_str + prev), len);
          ((char *)word_buffer)[len] = 0;

          // Populate the structure: [Type=4, Padding, Pointer to string, Length]
          *(int *)((char *)elements_array + idx * 0x38) = 4;
          *(void **)((char *)elements_array + idx * 0x38 + 0x18) = word_buffer;
          *(long *)((char *)elements_array + idx * 0x38 + 0x20) = len;
          idx++;

          if (*(char *)(input_str + curr) == '\0') {
            // Return result as a structured object in param_1
            result_struct[0] = (undefined8){. _0_4_ = 5, . _4_8_ = (long)SUB1612((undefined1 [16]){0}, 4)};
            result_struct[1] = (undefined8)SUB1612((undefined1 [16]){0}, 4);
            result_struct[2] = 0;
            result_struct[3] = 0;
            result_struct[4] = (long)(element_count + 1);
            result_struct[5] = elements_array;
            result_struct[6] = 0;
            return result_struct;
          }
          prev = curr + 1;
        }
        curr++;
      }
    }
  }

  // Fallback: Count lowercase letters with odd alphabetical indices (a=0, b=1, etc.)
  long odd_count = 0;
  for (index = 0; *(char *)(input_str + index) != '\0'; index++) {
    char c_val = *(char *)(input_str + index);
    if (c_val > '`' && c_val < '{' && ((c_val - 0x61) & 1)) odd_count++;
  }
  
  // Return result as a structured object in param_1
  result_struct[0] = (undefined8){. _0_4_ = 2, . _4_8_ = (long)SUB1612((undefined1 [16]){0}, 4)};
  result_struct[1] = odd_count;
  result_struct[2] = 0;
  result_struct[3] = 0;
  result_struct[4] = 0;
  result_struct[5] = 0;
  result_struct[6] = 0;
  return result_struct;
}
