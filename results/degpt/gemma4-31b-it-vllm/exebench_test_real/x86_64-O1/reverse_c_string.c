void reverse_string(char *str)
{
  // Check if the input pointer is not null
  if (str != (char *)0x0) {
    char *end_ptr = str;
    
    // Move the 'end' pointer to the end of the string
    while (*end_ptr != '\0') {
      end_ptr++;
    }
    // Adjust 'end' to point to the last character before the null terminator
    end_ptr--;

    // Swap characters from both ends moving inward to reverse the string
    while (str < end_ptr) {
      char temp_char = *str;
      *str++ = *end_ptr;
      *end_ptr-- = temp_char;
    }
  }
}
