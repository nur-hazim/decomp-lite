void extract_vowel_metadata(byte *input_str, byte *meta_buf_1, byte *meta_buf_2, byte *output_buf)
{
  // Initialize output buffer with the first byte of the first input string
  *output_buf = *input_str;

  do {
    input_str++; // Advance to the next character in the input string
    byte current_char = *input_str;

    if (current_char == 0) {
      // Null terminator encountered: terminate output and exit
      output_buf[1] = 0; 
    } else if (current_char == 0x4f || current_char == 0x49 || current_char == 0x55 || (current_char & 0xfb) == 0x41) {
      // Match found for specific characters (e.g., 'O', 'I', 'U', or 'A' variants)
      output_buf[1] = current_char;
    } else {
      // Character does not match criteria; skip to next iteration
      continue;
    }

    // Store additional metadata/bytes from param_2 and param_3 into the output buffer
    output_buf[2] = *meta_buf_1;
    output_buf[3] = *meta_buf_2;
    output_buf[4] = 0; // Null-terminate the resulting output buffer
    return;
  } while (true);
}
