void replace_char_in_buffer(long buffer, int length, char target_char, undefined1 replacement_char)
{
  // Iterate through the buffer of length param_2
  for (int i = 0; i < length; i++) {
    // Check if the current character matches the target character (param_3)
    if (*(char *)(buffer + i) == target_char) {
      // Replace the matching character with the replacement value (param_4)
      *(undefined1 *)(buffer + i) = replacement_char;
    }
  }
}
