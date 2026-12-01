void reverse_string(char *str)
{
  // Check if the string is not empty
  if (*str != '\0') {
    int length = (int)strlen(str);
    char *left = str;              // Pointer to the beginning of the string
    char *right = str + length - 1;      // Pointer to the last character before the null terminator
    
    // Swap characters from both ends moving towards the center
    while (left < right) {
      char temp_char = *left;               // Store current start character
      *left++ = *right;                  // Move end character to start and increment start pointer
      *right-- = temp_char;                    // Move stored character to end and decrement end pointer
    }
  }
}
