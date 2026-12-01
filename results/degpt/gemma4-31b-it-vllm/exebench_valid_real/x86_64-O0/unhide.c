void decrypt_string(long input_str)
{
  int key_index; // Index for the key array
  int char_index; // Loop counter/string index
  undefined4 decryption_key [3]; // Key array for decryption/transformation
  
  key_index = 0;
  decryption_key[0] = 3; // Key value 1
  decryption_key[1] = 1; // Key value 2
  decryption_key[2] = 2; // Key value 3

  // Iterate through the input string until the null terminator is reached
  for (char_index = 0; *(char *)(input_str + char_index) != '\0'; char_index = char_index + 1) {
    // Subtract the current key value from the character (Vigenère-style decryption)
    *(char *)(input_str + char_index) = *(char *)(input_str + char_index) - (char)decryption_key[key_index];
    
    // Cycle the key index (0, 1, 2, 0, 1, 2...)
    key_index = (key_index + 1) % 3;
  }
}
