long make_palindrome(char *input_str)
{
  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return 0;
  }

  size_t input_len = strlen(input_str);
  int str_len = (int)input_len;
  int palindrome_prefix_len = 0;

  // Determine the length of the longest palindromic prefix
  if (str_len >= 1) {
    ulong max_idx = (ulong)(str_len - 1U);
    ulong start_idx = 0;
    if (max_idx != 0) {
      do {
        long end_idx = (long)(int)(str_len - 1U);
        ulong current_start = start_idx;
        // Compare characters from start and end to check for palindrome
        while (input_str[current_start] == input_str[end_idx]) {
          current_start++;
          end_idx--;
          if ((int)end_idx <= (int)current_start) goto LAB_001011e0;
        }
        // If the loop reached the end, a palindrome was found
        if (start_idx == max_idx) {
          palindrome_prefix_len = (int)start_idx + 1;
          goto LAB_001011e0;
        }
        start_idx++;
      } while (start_idx != max_idx);
    }
LAB_001011e0:
    palindrome_prefix_len = (int)start_idx;
  }

  // Calculate total length for the new string (original + mirrored prefix)
  int total_len = palindrome_prefix_len + str_len;
  void *result_buf = malloc((long)(total_len + 1));
  if (result_buf == (void *)0x0) {
    return 0;
  }

  // Copy the original string into the new buffer
  long result_ptr = __memcpy_chk(result_buf, input_str, input_len + 1, (long)(total_len + 1));
  
  // Append the mirrored version of the palindromic prefix to the end
  if (palindrome_prefix_len != 0) {
    char *copy_src = input_str + (palindrome_prefix_len - 1);
    char *copy_dst = (char *)(str_len + result_ptr);
    do {
      *copy_dst = *copy_src;
      copy_src--;
      copy_dst++;
    } while (input_str != copy_src);
  }

  // Null-terminate the resulting string
  *(char *)(result_ptr + total_len) = 0;
  return result_ptr;
}
