void apply_rotating_shift(long input_string)
{
  int key_index; // Index for the shift key array
  int char_index; // Loop counter/string index
  undefined4 shift_keys [3]; // Array of shift values
  
  key_index = 0;
  // Initialize shift key sequence
  shift_keys[0] = 3;
  shift_keys[1] = 1;
  shift_keys[2] = 2;

  // Iterate through the input string until the null terminator is reached
  for (char_index = 0; *(char *)(input_string + char_index) != '\0'; char_index = char_index + 1) {
    // Apply Caesar-style shift to the current character using the rotating key
    *(char *)(input_string + char_index) = *(char *)(input_string + char_index) + (char)shift_keys[key_index];
    
    // Cycle the key index (0, 1, 2, 0, 1, 2...)
    key_index = (key_index + 1) % 3;
  }
}
