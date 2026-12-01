void reverse_string(char *str)
{
  char *end;
  char *start;
  char temp;

  // Check if the input string pointer is not null
  if (str != (char *)0x0) {
    end = str;
    // Move local_10 to the end of the string (null terminator)
    while (*end != '\0') {
      end++;
    }
    
    start = str; // Start pointer at the beginning of the string
    end--;         // Move pointer back to the last actual character
    
    // Swap characters from both ends moving towards the center
    while (start < end) {
      temp = *start;      // Temporary storage for swap
      *start = *end;  // Move end character to front
      *end = temp;      // Move front character to end
      start++;             // Increment start pointer
      end--;             // Decrement end pointer
    }
  }
}
