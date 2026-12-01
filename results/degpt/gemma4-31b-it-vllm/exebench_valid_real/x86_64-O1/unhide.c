void decrypt_string(char *input_str)
{
  // Key sequence used for decryption/transformation (3 bytes spaced by 3 nulls)
  char key_sequence[12] = {3, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0};
  int key_index = 0;

  // Iterate through the input string until the null terminator is reached
  while (*input_str != '\0') {
    // Subtract the key value from the current character
    *input_str = *input_str - key_sequence[key_index * 4];
    
    // Move to the next character in the string
    input_str++;
    
    // Cycle the key index through 0, 1, and 2
    key_index = (key_index + 1) % 3;
  }
}
