void transform_string(char *input_str)
{
  int key_index = 0;
  // XOR/Additive key sequence for transformation
  int transformation_key[] = {0x00000003, 0x00000000, 0x00000100};

  // Iterate through the input string until the null terminator is reached
  for (; *input_str != '\0'; input_str++) {
    // Apply the key value to the current character
    *input_str = *input_str + (char)transformation_key[key_index];
    
    // Cycle the key index (0, 1, 2)
    key_index = (key_index + 1) % 3;
  }
}
