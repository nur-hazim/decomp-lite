void reverse_string(char *str)
{
  char temp;
  char *end;
  char *start;

  // Check if the input string is not null and not empty
  if (str != (char *)0x0 && *str != '\0') {
    end = str;
    // Move pcVar2 to the last character of the string
    while (*(end + 1) != '\0') {
      end++;
    }
    
    start = str;
    // Swap characters from both ends moving towards the center to reverse the string
    while (start < end) {
      temp = *start;
      *start = *end;
      *end = temp;
      start++;
      end--;
    }
  }
}
