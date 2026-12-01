void replace_char_in_buffer(long buffer, int length, char target_char, undefined1 replacement_char)
{
  // Iterate through the buffer up to the specified length
  for (int i = 0; i < length; i++) {
    // Check if the current character matches the target character
    if (((char *)buffer)[i] == target_char) {
      // Replace the matching character with the replacement value
      ((undefined1 *)buffer)[i] = replacement_char;
    }
  }
}
