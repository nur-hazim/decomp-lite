\*
undefined1 [16] filter_words_by_consonant_count(char *input_string, long target_consonants)
{
  undefined1 result_struct [16];
  char *string_buffer;
  char *current_word;
  void *temp_list;
  char *matched_word;
  long consonant_count;
  int char_idx;
  char current_char;
  void *word_list = (void *)0x0;
  long word_count = 0;

  // Check if input string is not null and not empty
  if (input_string && *input_string != '\0') {
    // Create a mutable copy of the input string for tokenization
    string_buffer = malloc(strlen(input_string) + 1);
    if (string_buffer) {
      strcpy(string_buffer, input_string);
      // Split the string into tokens based on spaces
      current_word = strtok(string_buffer, " ");
      while (current_word) {
        consonant_count = 0;
        // Iterate through characters of the current token
        for (char_idx = 0; current_word[char_idx] != '\0'; char_idx++) {
          current_char = current_word[char_idx];
          // Convert uppercase letters to lowercase
          if (current_char > '@' && current_char < '[') {
            current_char += ' ';
          }
          // Count consonants (non-vowels)
          if (current_char != 'a' && current_char != 'e' && current_char != 'i' && current_char != 'o' && current_char != 'u') {
            consonant_count++;
          }
        }
        // If consonant count matches the target parameter (param_2)
        if (consonant_count == target_consonants) {
          // Allocate memory for the matching word
          matched_word = malloc(strlen(current_word) + 1);
          if (matched_word) {
            strcpy(matched_word, current_word);
            // Expand the dynamic array to hold the new pointer
            temp_list = realloc(word_list, (word_count + 1) * 8);
            if (temp_list) {
              ((char **)temp_list)[word_count] = matched_word;
              word_count++;
              word_list = temp_list;
            } else {
              free(matched_word);
            }
          }
        }
        // Move to the next token
        current_word = strtok(NULL, " ");
      }
      free(string_buffer); // Free the temporary string copy
    }
  }

  // Pack the list pointer and the element count into the return structure
  result_struct._0_8_ = word_list;
  result_struct._8_8_ = word_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_words_by_consonant_count(char *input_string, long target_consonants)
{
  undefined1 result_struct [16];
  char *string_buffer;
  char *current_word;
  void *temp_list;
  char *matched_word;
  long consonant_count;
  int char_idx;
  char current_char;
  void *word_list = (void *)0x0;
  long word_count = 0;

  if (input_string && *input_string != '\0') {
    string_buffer = malloc(strlen(input_string) + 1);
    if (string_buffer) {
      strcpy(string_buffer, input_string);
      current_word = strtok(string_buffer, " ");
      while (current_word) {
        consonant_count = 0;
        for (char_idx = 0; current_word[char_idx] != '\0'; char_idx++) {
          current_char = current_word[char_idx];
          if (current_char > '@' && current_char < '[') {
            current_char += ' ';
          }
          if (current_char != 'a' && current_char != 'e' && current_char != 'i' && current_char != 'o' && current_char != 'u') {
            consonant_count++;
          }
        }
        if (consonant_count == target_consonants) {
          matched_word = malloc(strlen(current_word) + 1);
          if (matched_word) {
            strcpy(matched_word, current_word);
            temp_list = realloc(word_list, (word_count + 1) * 8);
            if (temp_list) {
              ((char **)temp_list)[word_count] = matched_word;
              word_count++;
              word_list = temp_list;
            } else {
              free(matched_word);
            }
          }
        }
        current_word = strtok(NULL, " ");
      }
      free(string_buffer);
    }
  }

  result_struct._0_8_ = word_list;
  result_struct._8_8_ = word_count;
  return result_struct;
}
