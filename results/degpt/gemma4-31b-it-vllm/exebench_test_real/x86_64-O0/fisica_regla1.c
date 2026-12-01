void extract_chars(char *source_str, char *char_src2, char *char_src3, char *dest_buf)
{
  // Store the first character of param_1 into the first position of param_4
  *dest_buf = *source_str;

  // Advance param_1 pointer until a null terminator or an uppercase vowel is encountered
  while (*source_str && *source_str != 'A' && *source_str != 'E' && *source_str != 'I' && *source_str != 'O' && *source_str != 'U')
  {
    source_str++;
  }

  // Store the found vowel (or null terminator) in the second position of param_4
  dest_buf[1] = *source_str;

  // Store the first characters of param_2 and param_3 in the third and fourth positions
  dest_buf[2] = *char_src2;
  dest_buf[3] = *char_src3;

  // Null-terminate the resulting string in param_4
  dest_buf[4] = '\0';
}
