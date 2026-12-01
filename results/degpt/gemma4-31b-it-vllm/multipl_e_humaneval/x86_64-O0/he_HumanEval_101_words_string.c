\*
undefined1 [16] split_string(long param_1)
{
  undefined1 result_struct [16];
  void *words_array = NULL;
  ulong word_count = 0;
  int idx;
  bool is_inside_word = false;

  if (input_str != 0) {
    // First pass: Count the number of words separated by spaces or commas
    for (idx = 0; ((char *)input_str)[idx] != '\0'; idx++) {
      char c = ((char *)input_str)[idx];
      if (c == ' ' || c == ',') {
        is_inside_word = false;
      } else if (!is_inside_word) {
        word_count++;
        is_inside_word = true;
      }
    }

    if (word_count != 0) {
      // Allocate memory for an array of pointers (8 bytes per pointer)
      words_array = malloc(word_count * 8);
      if (words_array != NULL) {
        ulong words_found = 0;
        int current_pos = 0;
        // Second pass: Extract each word and store it in the array
        while (((char *)input_str)[current_pos] != '\0' && words_found < word_count) {
          // Skip delimiters (spaces and commas)
          while (((char *)input_str)[current_pos] != '\0' && (((char *)input_str)[current_pos] == ' ' || ((char *)input_str)[current_pos] == ',')) {
            current_pos++;
          }
          if (((char *)input_str)[current_pos] == '\0') break;
          
          // Identify the boundaries of the current word
          int word_start = current_pos;
          while (((char *)input_str)[current_pos] != '\0' && ((char *)input_str)[current_pos] != ' ' && ((char *)input_str)[current_pos] != ',') {
            current_pos++;
          }
          
          // Allocate memory for the word and copy it from the source string
          size_t word_len = current_pos - word_start;
          void *current_word = malloc(word_len + 1);
          if (current_word != NULL) {
            memcpy(current_word, (void *)(input_str + word_start), word_len);
            ((char *)current_word)[word_len] = 0; // Null-terminate the word
            ((void **)words_array)[words_found++] = current_word; // Store pointer in the array
          }
        }
      }
    }
  }

  // Return a structure containing the pointer to the array and the word count
  result_struct._0_8_ = words_array;
  result_struct._8_8_ = word_count;
  return result_struct;
}
*\ 
 

undefined1 [16] split_string(long input_str)
{
  undefined1 result_struct [16];
  void *words_array = NULL;
  ulong word_count = 0;
  int idx;
  bool is_inside_word = false;

  if (input_str != 0) {
    for (idx = 0; ((char *)input_str)[idx] != '\0'; idx++) {
      char c = ((char *)input_str)[idx];
      if (c == ' ' || c == ',') {
        is_inside_word = false;
      } else if (!is_inside_word) {
        word_count++;
        is_inside_word = true;
      }
    }

    if (word_count != 0) {
      words_array = malloc(word_count * 8);
      if (words_array != NULL) {
        ulong words_found = 0;
        int current_pos = 0;
        while (((char *)input_str)[current_pos] != '\0' && words_found < word_count) {
          while (((char *)input_str)[current_pos] != '\0' && (((char *)input_str)[current_pos] == ' ' || ((char *)input_str)[current_pos] == ',')) {
            current_pos++;
          }
          if (((char *)input_str)[current_pos] == '\0') break;
          
          int word_start = current_pos;
          while (((char *)input_str)[current_pos] != '\0' && ((char *)input_str)[current_pos] != ' ' && ((char *)input_str)[current_pos] != ',') {
            current_pos++;
          }
          
          size_t word_len = current_pos - word_start;
          void *current_word = malloc(word_len + 1);
          if (current_word != NULL) {
            memcpy(current_word, (void *)(input_str + word_start), word_len);
            ((char *)current_word)[word_len] = 0;
            ((void **)words_array)[words_found++] = current_word;
          }
        }
      }
    }
  }

  result_struct._0_8_ = words_array;
  result_struct._8_8_ = word_count;
  return result_struct;
}
