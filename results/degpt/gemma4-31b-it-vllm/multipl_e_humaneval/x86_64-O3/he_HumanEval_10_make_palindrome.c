long make_palindrome(char *input_str)
{
  // Check if input pointer is NULL
  if (input_str == (char *)0x0) {
    return 0;
  }

  int input_len = (int)strlen(input_str);
  // Handle empty string case
  if (input_len < 1) {
    void *result_buf = malloc((long)(input_len + 1));
    if (result_buf == (void *)0x0) {
      return 0;
    }
    __memcpy_chk(result_buf, input_str, input_len + 1, (long)(input_len + 1));
    return (long)result_buf;
  }

  int start_idx = 0;
  int end_idx = input_len - 1;
  int palindrome_prefix_len = 0;

  // Find the length of the longest palindromic prefix
  while (start_idx < end_idx) {
    int left_ptr = start_idx;
    int right_ptr = end_idx;
    while (left_ptr < right_ptr && input_str[left_ptr] == input_str[right_ptr]) {
      left_ptr++;
      right_ptr--;
    }
    palindrome_prefix_len = left_ptr;
    if (start_idx == end_idx) break;
    start_idx++;
  }

  // Calculate total length for the new string (original + mirrored prefix)
  int final_len = palindrome_prefix_len + input_len;
  void *result_buf = malloc((long)(final_len + 1));
  if (result_buf == (void *)0x0) {
    return 0;
  }

  // Copy original string into the new buffer
  __memcpy_chk(result_buf, input_str, input_len + 1, (long)(final_len + 1));
  
  // Append the reverse of the identified prefix to the end of the string
  if (palindrome_prefix_len != 0) {
    char *copy_src = input_str + (palindrome_prefix_len - 1);
    char *copy_dst = (char *)result_buf + input_len;
    do {
      *copy_dst++ = *copy_src--;
    } while (copy_src > input_str);
  }

  // Null-terminate the resulting string
  ((char *)result_buf)[final_len] = 0;
  return (long)result_buf;
}
