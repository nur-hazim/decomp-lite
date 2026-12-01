void remove_char(char *str, char target)
{
  char *write_ptr = str; // Pointer to track the write position in the string
  while (*str != '\0') { // Iterate through the string until the null terminator
    char current_char = *str; // Store current character
    *write_ptr = current_char; // Write current character to the write position
    
    // Increment write pointer only if current character is NOT the target character (param_2)
    // This effectively removes all occurrences of param_2 from the string
    write_ptr += (target != current_char); 
    
    str++; // Move to the next character in the source string
  }
  *write_ptr = '\0'; // Null-terminate the modified string
}
