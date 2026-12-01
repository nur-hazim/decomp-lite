\*
undefined1 [16] filter_words_by_consonant_count(char *input_string, long target_consonants)
{
  undefined1 result_struct [16];
  char *string_copy;
  char *current_word;
  void *matched_words_list = (void *)0x0; // Pointer to the dynamic array of strings
  long match_count = 0;               // Number of strings matching the criteria

  // Check if input string is not null and not empty
  if (input_string != (char *)0 && *input_string != '\0') {
    size_t input_len = strlen(input_string);
    string_copy = malloc(input_len + 1); // Duplicate input string for strtok modification
    if (string_copy != (char *)0x0) {
      __strcpy_chk(string_copy, input_string, input_len + 1);
      current_word = strtok(string_copy, " "); // Split input string into tokens by space
      while (current_word != (char *)0x0) {
        long consonant_count = 0;
        char *char_ptr = current_word;
        
        // Analyze each character in the current token
        while (*char_ptr != 0) {
          unsigned char current_char = *char_ptr;
          unsigned char lower_char = current_char;
          
          // Normalize character to lowercase if it's uppercase
          if ((unsigned char)(current_char + 0xbf) < 0x1a) {
            lower_char = current_char + 0x20;
          }
          
          // Check if character is NOT a vowel (using a bitmask for a, e, i, o, u)
          if ((0x14 < (unsigned char)(lower_char - 0x61)) || 
              ((0x104111UL >> ((ulong)(lower_char - 0x61) & 0x3f) & 1) == 0)) {
            consonant_count++; // Increment consonant/non-vowel count
          }
          char_ptr++;
        }
        
        // If the token's consonant count matches the target param_2
        if (target_consonants == consonant_count) {
          size_t word_len = strlen(current_word);
          char *word_copy = malloc(word_len + 1); // Allocate memory for the matching token
          if (word_copy != (void *)0x0) {
            __strcpy_chk(word_copy, current_word, word_len + 1);
            
            // Expand the results array to hold the new pointer
            void *temp_list_ptr = realloc(matched_words_list, (match_count + 1) * 8);
            if (temp_list_ptr == (void *)0x0) {
              free(word_copy);
            } else {
              *(void **)((long)temp_list_ptr + (match_count * 8)) = word_copy;
              matched_words_list = temp_list_ptr;
              match_count++;
            }
          }
        }
        current_word = strtok(NULL, " "); // Move to next token
      }
      free(string_copy); // Free the duplicated input string
    }
  }

  // Pack the resulting array pointer and the count into the return structure
  result_struct._0_8_ = matched_words_list;
  result_struct._8_8_ = match_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_words_by_consonant_count(char *input_string, long target_consonants)
{
  undefined1 result_struct [16];
  char *string_copy;
  char *current_word;
  void *matched_words_list = (void *)0x0;
  long match_count = 0;

  if (input_string != (char *)0 && *input_string != '\0') {
    size_t input_len = strlen(input_string);
    string_copy = malloc(input_len + 1);
    if (string_copy != (char *)0x0) {
      __strcpy_chk(string_copy, input_string, input_len + 1);
      current_word = strtok(string_copy, " ");
      while (current_word != (char *)0x0) {
        long consonant_count = 0;
        char *char_ptr = current_word;
        while (*char_ptr != 0) {
          unsigned char current_char = *char_ptr;
          unsigned char lower_char = current_char;
          if ((unsigned char)(current_char + 0xbf) < 0x1a) {
            lower_char = current_char + 0x20;
          }
          if ((0x14 < (unsigned char)(lower_char - 0x61)) || 
              ((0x104111UL >> ((ulong)(lower_char - 0x61) & 0x3f) & 1) == 0)) {
            consonant_count++;
          }
          char_ptr++;
        }
        if (target_consonants == consonant_count) {
          size_t word_len = strlen(current_word);
          char *word_copy = malloc(word_len + 1);
          if (word_copy != (void *)0x0) {
            __strcpy_chk(word_copy, current_word, word_len + 1);
            void *temp_list_ptr = realloc(matched_words_list, (match_count + 1) * 8);
            if (temp_list_ptr == (void *)0x0) {
              free(word_copy);
            } else {
              *(void **)((long)temp_list_ptr + (match_count * 8)) = word_copy;
              matched_words_list = temp_list_ptr;
              match_count++;
            }
          }
        }
        current_word = strtok(NULL, " ");
      }
      free(string_copy);
    }
  }

  result_struct._0_8_ = matched_words_list;
  result_struct._8_8_ = match_count;
  return result_struct;
}
