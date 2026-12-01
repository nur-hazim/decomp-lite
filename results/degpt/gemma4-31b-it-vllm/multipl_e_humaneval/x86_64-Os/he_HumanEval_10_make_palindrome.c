long make_palindrome(char *input_str)
{
  int str_len;
  int prefix_len;
  long result_ptr;
  void *palindrome_buf;

  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return 0;
  }

  // Calculate length of the input string
  str_len = (int)strlen(input_str);
  
  // Find the length of the longest palindromic prefix
  for (prefix_len = 0; prefix_len < str_len; prefix_len++) {
    int left = prefix_len;
    int right = str_len - 1;
    while (right > left && input_str[left] == input_str[right]) {
      left++;
      right--;
    }
    // If a palindrome is found that reaches the end, break
    if (right <= left) break;
  }

  // Allocate memory for the original string plus the necessary suffix to make it a palindrome
  palindrome_buf = malloc((size_t)(str_len + prefix_len + 1));
  if (palindrome_buf == (void *)0x0) {
    return 0;
  }

  // Copy the original string into the new buffer
  result_ptr = __strcpy_chk(palindrome_buf, input_str, (size_t)(str_len + prefix_len + 1));
  
  // Append the reverse of the non-palindromic prefix to the end
  for (int i = 0; i < prefix_len; i++) {
    ((char *)palindrome_buf)[str_len + i] = input_str[prefix_len - 1 - i];
  }
  
  // Null-terminate the resulting string
  ((char *)palindrome_buf)[str_len + prefix_len] = 0;

  return result_ptr;
}
