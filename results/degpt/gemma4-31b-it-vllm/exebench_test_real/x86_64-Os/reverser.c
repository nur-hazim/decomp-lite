void reverse_string(long str_ptr)
{
  uint length;
  uint index;
  undefined1 char_temp;
  undefined1 *str, *end_ptr;

  // Cast the input parameter to a byte pointer
  str = (undefined1 *)str_ptr;

  // Calculate the length of the null-terminated string
  for (length = 0; str[length] != '\0'; length++) {
  }

  // Reverse the string in-place by swapping characters from both ends
  for (index = 0; index < length / 2; index++) {
    // Point to the corresponding character at the end of the string
    end_ptr = &str[length - 1 - index];
    
    // Swap characters using a temporary variable
    char_temp = str[index];
    str[index] = *end_ptr;
    *end_ptr = char_temp;
  }
}
