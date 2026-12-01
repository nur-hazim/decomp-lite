\*
undefined1 [16] calculate_word_nesting_depths(long param_1)
{
  undefined1 result_struct [16];
  void *depths_array = NULL;
  long word_count = 0; // Word count
  bool is_in_word = false;
  long char_idx;

  if (input_string != 0) {
    // First pass: Count the number of words in the input string
    for (char_idx = 0; *(char *)(char_idx + input_string) != '\0'; char_idx++) {
      if (*(char *)(char_idx + input_string) == ' ') {
        is_in_word = false;
      } else if (!is_in_word) {
        word_count++;
        is_in_word = true;
      }
    }

    if (word_count != 0) {
      // Allocate memory for an array of longs (8 bytes per word)
      depths_array = malloc(word_count << 3);
      if (depths_array != NULL) {
        long word_idx = 0; // Current word index
        long max_depth = 0; // Maximum nesting depth for current word
        long current_depth = 0; // Current nesting depth
        is_in_word = false;

        // Second pass: Calculate max parenthesis depth for each word
        for (char_idx = 0; *(char *)(char_idx + input_string) != '\0'; char_idx++) {
          char c = *(char *)(char_idx + input_string);
          if (c == ' ') {
            if (is_in_word) {
              // Store the max depth of the completed word
              *(long *)(word_idx * 8 + (long)depths_array) = max_depth;
              word_idx++;
              is_in_word = false;
            }
          } else {
            if (!is_in_word) {
              // Start of a new word
              is_in_word = true;
              max_depth = 0;
              current_depth = 0;
            }
            if (c == '(') {
              current_depth++;
              // Track the peak depth reached
              if (max_depth < current_depth) max_depth = current_depth;
            } else if (c == ')') {
              current_depth--;
            }
          }
        }
        // Handle the final word if the string doesn't end with a space
        if (is_in_word) {
          *(long *)(word_idx * 8 + (long)depths_array) = max_depth;
        }
      } else {
        word_count = 0;
      }
    }
  }

  // Return a structure containing the pointer to the depths array and the count
  result_struct._0_8_ = depths_array;
  result_struct._8_8_ = word_count;
  return result_struct;
}
*\ 
 

undefined1 [16] calculate_word_nesting_depths(long input_string)
{
  undefined1 result_struct [16];
  void *depths_array = NULL;
  long word_count = 0;
  bool is_in_word = false;
  long char_idx;

  if (input_string != 0) {
    for (char_idx = 0; *(char *)(char_idx + input_string) != '\0'; char_idx++) {
      if (*(char *)(char_idx + input_string) == ' ') {
        is_in_word = false;
      } else if (!is_in_word) {
        word_count++;
        is_in_word = true;
      }
    }

    if (word_count != 0) {
      depths_array = malloc(word_count << 3);
      if (depths_array != NULL) {
        long word_idx = 0;
        long max_depth = 0;
        long current_depth = 0;
        is_in_word = false;

        for (char_idx = 0; *(char *)(char_idx + input_string) != '\0'; char_idx++) {
          char c = *(char *)(char_idx + input_string);
          if (c == ' ') {
            if (is_in_word) {
              *(long *)(word_idx * 8 + (long)depths_array) = max_depth;
              word_idx++;
              is_in_word = false;
            }
          } else {
            if (!is_in_word) {
              is_in_word = true;
              max_depth = 0;
              current_depth = 0;
            }
            if (c == '(') {
              current_depth++;
              if (max_depth < current_depth) max_depth = current_depth;
            } else if (c == ')') {
              current_depth--;
            }
          }
        }
        if (is_in_word) {
          *(long *)(word_idx * 8 + (long)depths_array) = max_depth;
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
