void remove_char(long buffer, int length, char target_char)
{
  int write_index = 0; // Index for writing characters back to the buffer

  // Ensure the buffer pointer is valid and the length is non-zero
  if (buffer != 0 && length != 0) {
    // Iterate through the buffer up to param_2 characters or until a null terminator is reached
    for (int read_index = 0; read_index < length && *(char *)(buffer + read_index) != '\0'; read_index++) {
      char current_char = *(char *)(buffer + read_index);
      
      // If the current character does not match the character to be removed (param_3)
      if (current_char != target_char) {
        // Keep the character by moving it to the current write position
        *(char *)(buffer + write_index) = current_char;
        write_index++;
      }
    }
    // Null-terminate the modified string at the new end position
    *(char *)(buffer + write_index) = '\0';
  }
}
