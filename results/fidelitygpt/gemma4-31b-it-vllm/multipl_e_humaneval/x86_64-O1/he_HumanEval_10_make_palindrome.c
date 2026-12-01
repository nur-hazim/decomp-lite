void *FUN_00101159(char *input_str)
{
  void *result_ptr;
  int len;
  int palindrome_len;
  int i;
  int j;

  if (input_str == (char *)0x0) {
    result_ptr = (void *)0x0;
  }
  else {
    len = strlen(input_str);
    if (len < 1) {
      result_ptr = malloc(len + 1);
      if (result_ptr == (void *)0x0) {
        return (void *)0x0;
      }
      __strcpy_chk(result_ptr, input_str, len + 1);
      palindrome_len = len;
    }
    else {
      for (i = 0; i < len; i++) {
        j = len - 1;
        while (input_str[i] == input_str[j]) {
          i++;
          j--;
          if (j <= i) break;
        }
        if (i == len - 1) break;
      }
      palindrome_len = i + 1;
      int total_len = palindrome_len + len;
      result_ptr = malloc(total_len + 1);
      if (result_ptr == (void *)0x0) {
        return (void *)0x0;
      }
      __strcpy_chk(result_ptr, input_str, total_len + 1);
      if (0 < palindrome_len) {
        char *dest = (char *)result_ptr + len;
        char *src = input_str + palindrome_len - 1;
        while (src >= input_str) {
          *dest = *src;
          dest++;
          src--;
        }
      }
      ((char *)result_ptr)[total_len] = 0; //fixed
    }
  }
  return result_ptr;
}
