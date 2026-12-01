\*
undefined1 [16] filter_words_by_consonant_count(char *input_string, long target_count)
{
  void *results_array = (void *)0x0; // Pointer to the dynamic array of strings
  long match_count = 0;               // Counter for strings that match the criteria
  undefined1 return_struct [16];       // Return structure (pointer + count)

  // Check if input string is not null and not empty
  if (input_string != (char *)0x0 && *input_string != '\0') {
    size_t input_len = strlen(input_string);
    char *string_copy = malloc(input_len + 1); // Duplicate input string for strtok modification
    if (string_copy != (char *)0x0) {
      __strcpy_chk(string_copy, input_string, input_len + 1);
      
      // Tokenize the string by spaces to process individual words
      char *current_word = strtok(string_copy, " ");
      while (current_word != (char *)0x0) {
        long consonant_count = 0; // Counter for non-vowel/special characters
        char *char_ptr = current_word;
        
        // Iterate through characters of the current word
        while (*char_ptr != '\0') {
          unsigned char raw_char = (unsigned char)*char_ptr;
          unsigned char lower_char = raw_char;
          
          // Convert uppercase to lowercase if applicable
          if ((unsigned char)(raw_char + 0xbf) < 0x1a) {
            lower_char = lower_char + 0x20;
          }
          
          // Check if character is NOT a lowercase vowel (a, e, i, o, u)
          if ((0x14 < (unsigned char)(lower_char - 0x61)) ||
             ((0xffffffffffefbeeeU >> ((ulong)(lower_char - 0x61) & 0x3f) & 1) != 0)) {
            consonant_count = consonant_count + 1;
          }
          char_ptr = char_ptr + 1;
        }
        
        // If the count of non-vowels matches the target param_2
        if (consonant_count == target_count) {
          size_t word_len = strlen(current_word);
          void *word_copy = malloc(word_len + 1); // Allocate memory for the matching word
          if (word_copy != (void *)0x0) {
            __strcpy_chk(word_copy, current_word, word_len + 1);
            
            // Expand the results array to hold the new pointer
            void *temp_array = realloc(results_array, (match_count + 1) * 8);
            if (temp_array == (void *)0x0) {
              free(word_copy);
            } else {
              *(void **)((long)temp_array + (match_count * 8)) = word_copy;
              match_count = match_count + 1;
              results_array = temp_array;
            }
          }
        }
        current_word = strtok(NULL, " "); // Move to next word
      }
      free(string_copy); // Free the duplicated input string
    }
  }

  // Pack the array pointer and the count into the return structure
  return_struct._0_8_ = results_array;
  return_struct._8_8_ = match_count;
  return return_struct;
}
*\ 
 

undefined1 [16] filter_words_by_consonant_count(char *input_string, long target_count)
{
  void *results_array = (void *)0x0;
  long match_count = 0;
  undefined1 return_struct [16];

  if (input_string != (char *)0x0 && *input_string != '\0') {
    size_t input_len = strlen(input_string);
    char *string_copy = malloc(input_len + 1);
    if (string_copy != (char *)0x0) {
      __strcpy_chk(string_copy, input_string, input_len + 1);
      char *current_word = strtok(string_copy, " ");
      while (current_word != (char *)0x0) {
        long consonant_count = 0;
        char *char_ptr = current_word;
        while (*char_ptr != '\0') {
          unsigned char raw_char = (unsigned char)*char_ptr;
          unsigned char lower_char = raw_char;
          if ((unsigned char)(raw_char + 0xbf) < 0x1a) {
            lower_char = lower_char + 0x20;
          }
          if ((0x14 < (unsigned char)(lower_char - 0x61)) ||
             ((0xffffffffffefbeeeU >> ((ulong)(lower_char - 0x61) & 0x3f) & 1) != 0)) {
            consonant_count = consonant_count + 1;
          }
          char_ptr = char_ptr + 1;
        }
        if (consonant_count == target_count) {
          size_t word_len = strlen(current_word);
          void *word_copy = malloc(word_len + 1);
          if (word_copy != (void *)0x0) {
            __strcpy_chk(word_copy, current_word, word_len + 1);
            void *temp_array = realloc(results_array, (match_count + 1) * 8);
            if (temp_array == (void *)0x0) {
              free(word_copy);
            } else {
              *(void **)((long)temp_array + (match_count * 8)) = word_copy;
              match_count = match_count + 1;
              results_array = temp_array;
            }
          }
        }
        current_word = strtok(NULL, " ");
      }
      free(string_copy);
    }
  }

  return_struct._0_8_ = results_array;
  return_struct._8_8_ = match_count;
  return return_struct;
}
