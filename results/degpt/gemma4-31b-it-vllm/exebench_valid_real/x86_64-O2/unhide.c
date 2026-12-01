void decrypt_string(char *input_str)
{
  int key_index = 0;                  // Index for the key array
  undefined4 shift_value = 3;           // Current shift value
  char current_char;                     // Current character buffer
  undefined4 key_val_2 = 2;        // Key element 1
  undefined8 key_array = DAT_00102000; // Key element 0 (loaded from data section)

  current_char = *input_str;               // Load first character of input string
  if (current_char != '\0') {            // Check if string is not empty
    while (true) {
      key_index = (key_index + 1) % 3;    // Cycle index through 0, 1, 2
      *input_str = current_char - (char)shift_value; // Decrypt/Shift character by subtracting current key
      input_str++;                  // Move to next character in string
      current_char = *input_str;           // Load next character
      if (current_char == '\0') break;   // Exit loop if end of string reached
      
      // Update shift value from the local key array based on the cycled index
      shift_value = *(undefined4 *)((long)&key_array + (long)key_index * 4);
    }
  }
}
