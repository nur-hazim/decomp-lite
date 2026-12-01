void * transform_string(char *input_str)
{
  // Check if the input pointer is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate length and allocate memory for the new string (including null terminator)
  size_t len = strlen(input_str);
  void *result_str = malloc(len + 1);
  if (result_str == (void *)0x0) {
    return (void *)0x0;
  }

  // Iterate through each character of the input string
  for (ulong i = 0; i < len; i++) {
    char current_char = input_str[i];
    
    // If character is not alphabetic, copy it as is
    if (((current_char < 'a') || ('z' < current_char)) && ((current_char < 'A') || ('Z' < current_char))) {
      ((char *)result_str)[i] = current_char;
    }
    else {
      char lower_char = current_char;
      // Convert uppercase to lowercase for vowel checking
      if (current_char > '@' && current_char < '[') {
        lower_char = current_char + ' ';
      }
      
      // Check if the character is a lowercase vowel
      bool is_vowel = (lower_char == 'a' || lower_char == 'e' || lower_char == 'i' || lower_char == 'o' || lower_char == 'u');
      
      // Toggle case: lowercase to uppercase or uppercase to lowercase
      char toggled_char = (current_char >= 'a' && current_char <= 'z') ? (current_char - 0x20) : (current_char + ' ');
      
      // If it was a vowel, shift the resulting character by 2; otherwise, use toggled case
      ((char *)result_str)[i] = is_vowel ? (toggled_char + 2) : toggled_char;
    }
  }
  
  // Null-terminate the destination string
  ((char *)result_str)[len] = 0;
  return result_str;
}
