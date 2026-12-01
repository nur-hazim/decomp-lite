void decrypt_string(char *input_str)
{
  int key_index = 0;
  // XOR/Subtraction key sequence used for decryption/obfuscation
  int decryption_key[] = {0x00000003, 0x00000000, 0x00000002};

  // Iterate through the input string until the null terminator is reached
  for (; *input_str != '\0'; input_str++) {
    // Subtract the current key value from the character to decode it
    *input_str = *input_str - (char)decryption_key[key_index];
    
    // Cycle the key index (0, 1, 2) using modulo arithmetic
    key_index = (key_index + 1) % 3;
  }
}
