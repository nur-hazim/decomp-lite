char * make_palindrome(char *input_str)
{
  // Check for null input pointer
  if (input_str == NULL) {
    return NULL;
  }

  int str_len = (int)strlen(input_str);
  int prefix_len;

  // Find the shortest suffix of the string that is a palindrome
  for (prefix_len = 0; prefix_len < str_len; prefix_len++) {
    bool is_pal = true;
    for (int left = prefix_len, right = str_len; left < right; left++, right--) {
      if (input_str[left] != input_str[right]) {
        is_pal = false;
        break;
      }
    }
    if (is_pal) break;
  }

  // Allocate memory for the original string plus the necessary characters to make it a palindrome
  char *result_str = malloc(prefix_len + str_len + 1);
  if (result_str != NULL) {
    // Copy original string to destination
    strcpy(result_str, input_str);
    
    // Append the reverse of the non-palindrome prefix to the end
    for (int idx = 0; idx < prefix_len; idx++) {
      result_str[idx + str_len] = input_str[prefix_len - 1 - idx];
    }
    // Null-terminate the resulting string
    result_str[prefix_len + str_len] = '\0';
  }

  return result_str;
}
