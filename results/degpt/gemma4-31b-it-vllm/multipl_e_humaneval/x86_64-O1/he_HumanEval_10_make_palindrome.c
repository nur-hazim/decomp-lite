void * make_palindrome(char *input_str)
{
  // Check for null input pointer
  if (input_str == NULL) {
    return NULL;
  }

  int input_len = (int)strlen(input_str);
  // Handle empty string case
  if (input_len < 1) {
    void *result_buffer = malloc(input_len + 1);
    if (result_buffer == NULL) return NULL;
    __strcpy_chk(result_buffer, input_str, input_len + 1);
    return result_buffer;
  }

  // Find the length of the longest palindrome starting at the beginning of the string
  int prefix_offset = 0;
  while (prefix_offset < input_len - 1) {
    int left_idx = prefix_offset;
    int right_idx = input_len - 1;
    while (left_idx < right_idx && input_str[left_idx] == input_str[right_idx]) {
      left_idx++;
      right_idx--;
    }
    if (left_idx > right_idx) break;
    prefix_offset++;
  }

  // Calculate memory needed for the original string plus the mirrored suffix
  int non_palindrome_prefix_len = prefix_offset;
  int final_len = non_palindrome_prefix_len + input_len;
  void *result_buffer = malloc(final_len + 1);
  if (result_buffer == NULL) return NULL;

  // Copy original string into the new buffer
  __strcpy_chk(result_buffer, input_str, final_len + 1);

  // Append the reverse of the prefix to create a symmetric structure
  if (non_palindrome_prefix_len > 0) {
    char *write_ptr = (char *)result_buffer + input_len;
    char *read_ptr = input_str + non_palindrome_prefix_len - 1;
    while (read_ptr >= input_str) {
      *write_ptr++ = *read_ptr--;
    }
  }

  // Null-terminate the resulting string
  ((char *)result_buffer)[final_len] = 0;
  return result_buffer;
}
