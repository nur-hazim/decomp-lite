\*
undefined1 [16] filter_and_check_palindrome(char *input_str, char *chars_to_remove)
{
  size_t input_len = strlen(input_str); // Length of input string
  size_t remove_len = strlen(chars_to_remove); // Length of characters to remove
  undefined1 result_struct [16];        // Return structure/buffer
  undefined1 *filtered_str = malloc(input_len + 1); // Allocate memory for filtered string
  long filtered_len = 0;

  // Handle memory allocation failure
  if (filtered_str == (undefined1 *)0) {
    result_struct[8] = 0;
    result_struct._9_7_ = 0;
    return result_struct;
  }

  // Filter out characters present in param_2 from param_1
  if (input_len != 0) {
    char *input_end = input_str + input_len; // Pointer to end of input string
    do {
      char current_char = *input_str;
      char *remove_ptr = chars_to_remove;
      if (remove_len != 0) {
        do {
          // If current character matches any character in param_2, skip it
          while (*remove_ptr == current_char) {
            input_str++;
            if (input_str == input_end) goto PALINDROME_CHECK;
            remove_ptr = chars_to_remove;
            current_char = *input_str;
          }
          remove_ptr++;
        } while (remove_ptr != chars_to_remove + remove_len);
      }
      input_str++;
      filtered_str[filtered_len++] = current_char; // Keep character if not found in param_2
    } while (input_str != input_end);
  } else {
    *filtered_str = 0;
  }

PALINDROME_CHECK:
  filtered_str[filtered_len] = 0; // Null-terminate the filtered string
  undefined1 is_palindrome = 1; // Boolean flag: is_palindrome
  
  // Check if the resulting filtered string is a palindrome
  if (filtered_len > 1) {
    ulong left_idx = 0;
    ulong right_idx = filtered_len - 1;
    do {
      if (filtered_str[left_idx] != filtered_str[right_idx]) {
        is_palindrome = 0; // Not a palindrome
        break;
      }
      left_idx++;
      right_idx--;
    } while (left_idx < right_idx);
  }

  // Pack results into return structure: [pointer to string, palindrome flag]
  result_struct._0_8_ = filtered_str;
  result_struct[8] = is_palindrome;
  result_struct._9_7_ = 0;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_check_palindrome(char *input_str, char *chars_to_remove)
{
  size_t input_len = strlen(input_str);
  size_t remove_len = strlen(chars_to_remove);
  undefined1 result_struct [16];
  undefined1 *filtered_str = malloc(input_len + 1);
  long filtered_len = 0;

  if (filtered_str == (undefined1 *)0) {
    result_struct[8] = 0;
    result_struct._9_7_ = 0;
    return result_struct;
  }

  if (input_len != 0) {
    char *input_end = input_str + input_len;
    do {
      char current_char = *input_str;
      char *remove_ptr = chars_to_remove;
      if (remove_len != 0) {
        do {
          while (*remove_ptr == current_char) {
            input_str++;
            if (input_str == input_end) goto PALINDROME_CHECK;
            remove_ptr = chars_to_remove;
            current_char = *input_str;
          }
          remove_ptr++;
        } while (remove_ptr != chars_to_remove + remove_len);
      }
      input_str++;
      filtered_str[filtered_len++] = current_char;
    } while (input_str != input_end);
  } else {
    *filtered_str = 0;
  }

PALINDROME_CHECK:
  filtered_str[filtered_len] = 0;
  undefined1 is_palindrome = 1;
  if (filtered_len > 1) {
    ulong left_idx = 0;
    ulong right_idx = filtered_len - 1;
    do {
      if (filtered_str[left_idx] != filtered_str[right_idx]) {
        is_palindrome = 0;
        break;
      }
      left_idx++;
      right_idx--;
    } while (left_idx < right_idx);
  }

  result_struct._0_8_ = filtered_str;
  result_struct[8] = is_palindrome;
  result_struct._9_7_ = 0;
  return result_struct;
}
