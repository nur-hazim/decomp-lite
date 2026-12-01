void capitalize_next(long buffer, int offset, int *capitalize_flag)
{
  // Get the character at the specified offset in the buffer
  char current_char = *(char *)(buffer + offset);

  if ((current_char >= 'a' && current_char <= 'z')) {
    // If lowercase and the flag is set, convert to uppercase and reset flag
    if (*capitalize_flag == 1) {
      *(char *)(buffer + offset) = current_char - 0x20;
      *capitalize_flag = 0;
    }
  } else if (current_char >= '0' && current_char <= '9') {
    // If digit, reset the flag
    *capitalize_flag = 0;
  } else if (!(current_char >= 'A' && current_char <= 'Z')) {
    // If not uppercase (and not a digit/lowercase), set the flag
    *capitalize_flag = 1;
  }
}
