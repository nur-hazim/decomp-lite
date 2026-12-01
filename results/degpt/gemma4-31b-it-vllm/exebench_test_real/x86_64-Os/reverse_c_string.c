void reverse_string(char *start)
{
  char temp;
  char *end;

  // Check if the input pointer is NULL
  if (start == (char *)0x0) {
    return;
  }

  // Move pcVar2 to the end of the string (null terminator)
  end = start;
  while (*end != '\0') {
    end++;
  }

  // Reverse the string by swapping characters from both ends moving inward
  while (start < --end) {
    temp = *start;          // Store current front character
    *start++ = *end;      // Move back character to front, increment front pointer
    *end = temp;           // Move stored front character to back
  }
}
