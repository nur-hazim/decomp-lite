void decrypt_string(char *input_str)
{
  // Check if the input string is not empty
  if (*input_str != '\0') {
    int key_index = 0;
    // Iterate through the string until the null terminator is reached
    while (*input_str != '\0') {
      // Define a rotation key array using a constant and fixed values
      char rotation_keys[] = { (char)KEY_START, 2, 3 };
      
      // Subtract the current key value from the character (decryption/transformation)
      *input_str -= rotation_keys[key_index];
      
      // Move to the next character in the string
      input_str++;
      
      // Cycle the key index (0, 1, 2)
      key_index = (key_index + 1) % 3;
    }
  }
}
