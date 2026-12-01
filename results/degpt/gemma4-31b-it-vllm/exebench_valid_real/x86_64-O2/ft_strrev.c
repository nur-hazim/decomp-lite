char * reverse_string(char *str)
{
  // Check if the string is not empty
  if (*str != '\0') {
    long end = strlen(str); // Get length of string (end index)
    long start = 0;              // Start index
    
    // Swap characters from both ends moving towards the center
    while (start < end) {
      char temp = str[end];    // Temporary storage for character at end
      str[end] = str[start]; // Move start character to end
      str[start] = temp;         // Move end character to start
      
      end--; // Move end index backwards
      start++; // Move start index forwards
    }
  }
  return str; // Return the reversed string
}
