char * reverse_string(char *str)
{
  uint length = 0;
  // Calculate the length of the input string
  while (str[length] != '\0') {
    length++;
  }

  if (length > 0) {
    uint middle_index = length >> 1;
    
    // Swap the first and last characters
    char temp_char = str[0];
    str[0] = str[length - 1];
    str[length - 1] = temp_char;

    // Reverse the inner substring (from index 1 to len-2)
    uint left_idx = 1;
    uint right_idx = length - 2;
    while (left_idx < right_idx) {
      temp_char = str[left_idx];
      str[left_idx] = str[right_idx];
      str[right_idx] = temp_char;
      left_idx++;
      right_idx--;
    }
  }
  return str;
}
