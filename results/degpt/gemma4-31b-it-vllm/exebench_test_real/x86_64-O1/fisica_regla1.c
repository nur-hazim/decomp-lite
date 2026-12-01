void filter_and_store_chars(undefined1 *input_str, undefined1 *val_a, undefined1 *val_b, undefined1 *output_buf)
{
  // Initialize output buffer with the first character of the input string
  *output_buf = *input_str;

  // Iterate through the input string starting from the second character
  for (int i = 1; ; i++)
  {
    byte current_char = input_str[i];
    
    // Stop if null terminator is reached
    if (current_char == 0) break;

    // Check if character is within 'A'-'U' range and matches a specific bitmask
    if (((byte)(current_char - 0x41) < 0x15) && ((0x104111UL >> ((ulong)(current_char - 0x41) & 0x3f) & 1) != 0))
    {
      // If a matching character is found, store it and the parameters, then terminate
      output_buf[1] = current_char;
      output_buf[2] = *val_a;
      output_buf[3] = *val_b;
      output_buf[4] = 0;
      return;
    }
  }

  // Fallback: if no matching character was found, store parameters and null-terminate
  output_buf[2] = *val_a;
  output_buf[3] = *val_b;
  output_buf[4] = 0;
}
