void rotate_cipher(char *input_str)
{
  int shift_idx = 0;
  // Define a rotating sequence of shift values
  int shift_values[] = { (int)INITIAL_SHIFT, 2, 3 };

  // Exit if the input string is empty
  if (*input_str == '\0') return;

  // Iterate through the string until the null terminator is reached
  while (*input_str != '\0') {
    char current_char = *input_str;
    
    // Apply the current shift value to the character (Caesar-style cipher)
    *input_str = current_char + (char)shift_values[shift_idx];
    
    // Move to the next character and next shift index
    input_str++;
    shift_idx++;
    
    // Reset shift index to 0 after the third element to loop the sequence
    if (shift_idx == 3) {
      shift_idx = 0;
    }
    
    // Safety check to break loop if end of string is reached
    if (*input_str == '\0') break;
  }
}
