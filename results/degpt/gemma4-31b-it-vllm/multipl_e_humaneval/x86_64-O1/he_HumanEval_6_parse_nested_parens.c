\*
undefined1 [16] calculate_nesting_depths(char *input_string)
{
  void *depths_array = (void *)0x0;
  long word_count = 0;
  undefined1 result_struct [16];

  // Check if input string is not null and not empty
  if (input_string && *input_string != '\0') {
    bool is_in_word = false;
    char *current_ptr = input_string + 1;
    char current_char = *input_string;

    // First pass: Count the number of words/tokens in the string
    do {
      if (current_char == ' ') {
        is_in_word = false;
      } else if (!is_in_word) {
        word_count++; // Increment word count
        is_in_word = true;
      }
      current_char = *current_ptr++;
    } while (current_char != '\0');

    if (word_count != 0) {
      // Allocate memory to store the max nesting depth for each word (8 bytes per word)
      depths_array = malloc(word_count * 8);
      if (depths_array) {
        int max_depth = 0; // Tracks maximum nesting depth of current word
        int current_depth = 0; // Tracks current nesting level
        long word_index = 0; // Index for the allocated array
        is_in_word = false;
        current_ptr = input_string + 1;
        char char_val = *input_string;

        // Second pass: Calculate max parenthesis nesting depth for each word
        do {
          if (char_val == ' ') {
            if (is_in_word) {
              // Store the max depth of the word just finished
              ((long *)depths_array)[word_index++] = (long)max_depth;
              is_in_word = false;
            }
          } else {
            if (!is_in_word) {
              // Reset depth counters for a new word
              max_depth = 0;
              current_depth = 0;
            }
            is_in_word = true;
            if (char_val == '(') {
              current_depth++; // Increase current depth
              if (max_depth < current_depth) max_depth = current_depth; // Update max depth
            } else if (char_val == ')') {
              current_depth--; // Decrease current depth
            }
          }
          char_val = *current_ptr++;
        } while (char_val != '\0');

        // Store the max depth for the final word if the string doesn't end in a space
        if (is_in_word) {
          ((long *)depths_array)[word_index] = (long)max_depth;
        }
      } else {
        word_count = 0; // Reset count if allocation failed
      }
    }
  }

  // Return a structure containing the pointer to the depths array and the word count
  result_struct._0_8_ = depths_array;
  result_struct._8_8_ = word_count;
  return result_struct;
}
*\ 
 

undefined1 [16] calculate_nesting_depths(char *input_string)
{
  void *depths_array = (void *)0x0;
  long word_count = 0;
  undefined1 result_struct [16];

  if (input_string && *input_string != '\0') {
    bool is_in_word = false;
    char *current_ptr = input_string + 1;
    char current_char = *input_string;

    do {
      if (current_char == ' ') {
        is_in_word = false;
      } else if (!is_in_word) {
        word_count++;
        is_in_word = true;
      }
      current_char = *current_ptr++;
    } while (current_char != '\0');

    if (word_count != 0) {
      depths_array = malloc(word_count * 8);
      if (depths_array) {
        int max_depth = 0;
        int current_depth = 0;
        long word_index = 0;
        is_in_word = false;
        current_ptr = input_string + 1;
        char char_val = *input_string;

        do {
          if (char_val == ' ') {
            if (is_in_word) {
              ((long *)depths_array)[word_index++] = (long)max_depth;
              is_in_word = false;
            }
          } else {
            if (!is_in_word) {
              max_depth = 0;
              current_depth = 0;
            }
            is_in_word = true;
            if (char_val == '(') {
              current_depth++;
              if (max_depth < current_depth) max_depth = current_depth;
            } else if (char_val == ')') {
              current_depth--;
            }
          }
          char_val = *current_ptr++;
        } while (char_val != '\0');

        if (is_in_word) {
          ((long *)depths_array)[word_index] = (long)max_depth;
        }
      } else {
        word_count = 0;
      }
    }
  }

  result_struct._0_8_ = depths_array;
  result_struct._8_8_ = word_count;
  return result_struct;
}
