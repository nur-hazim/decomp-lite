void remove_char(char *str, char target)
{
  // Iterate through the string until the null terminator is reached
  while (*str != '\0') {
    char current_char = *str;
    *str = current_char; // Redundant assignment of current character

    // Increment pointer if current character does not match param_2
    str += (target != current_char);

    // Increment pointer again if current character matches param_2
    if (target == current_char) {
      str++;
    }
  }
  // Ensure the string is null-terminated
  *str = '\0';
}
