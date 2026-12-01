char * to_uppercase(char *str)
{
  char *start_ptr = str; // Store the start address of the string to return later

  // Iterate through the string until the null terminator is reached
  while (*str != '\0') {
    // Check if the current character is a lowercase letter (a-z)
    // (char + 0x9f) < 0x1a is a common obfuscated check for 'a' <= char <= 'z'
    if ((unsigned char)(*str + 0x9f) < 0x1a) {
      *str -= 0x20; // Convert lowercase character to uppercase
    }
    str++; // Move to the next character
  }
  
  return start_ptr; // Return the pointer to the modified string
}
