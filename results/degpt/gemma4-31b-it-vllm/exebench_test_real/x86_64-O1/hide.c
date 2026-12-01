void shift_cipher(char *input_string)
{
  // Key array used for shifting characters (values: 3, 1, 2)
  char shift_key[12] = {3, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0};
  int key_index = 0;

  // Iterate through the input string until the null terminator is reached
  while (*input_string != '\0') {
    // Shift current character by the value at the current key index (every 4th byte)
    *input_string = *input_string + shift_key[key_index * 4];
    
    // Move to the next character in the string
    input_string++;
    
    // Cycle the key index between 0, 1, and 2
    key_index = (key_index + 1) % 3;
  }
}
