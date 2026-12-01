void remove_char(long str, int max_len, char target_char)
{
  int write_idx = 0; // Index for the write position in the modified string

  // Ensure the buffer pointer and length are valid
  if (str != 0 && max_len != 0) {
    // Iterate through the string up to param_2 characters or until a null terminator is reached
    for (int read_idx = 0; read_idx < max_len && ((char *)(str + read_idx))[0] != '\0'; read_idx++) {
      // If the current character does not match the character to be removed (param_3)
      if (target_char != ((char *)(str + read_idx))[0]) {
        // Keep the character by shifting it to the current write position
        ((char *)str)[write_idx++] = ((char *)str)[read_idx];
      }
    }
    // Null-terminate the resulting string
    ((char *)str)[write_idx] = 0;
  }
}
