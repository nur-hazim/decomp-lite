void to_uppercase(long buffer, int length)
{
  // Iterate through the buffer of length param_2
  for (int index = 0; index < length; index++) {
    // Check if the current character is a lowercase letter (ASCII > '`')
    if (*(char *)(buffer + index) > '`') {
      // Convert lowercase character to uppercase by subtracting 0x20
      *(char *)(buffer + index) -= 0x20;
    }
  }
}
