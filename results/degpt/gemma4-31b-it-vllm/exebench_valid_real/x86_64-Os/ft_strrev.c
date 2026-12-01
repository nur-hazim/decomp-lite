char * reverse_string(char *str)
{
  // Get the index of the last character in the string
  long end = strlen(str) - 1;

  // Iterate through the string from both ends towards the center
  for (long start = 0; start < end; start++) {
    // Swap the character at the current start index with the character at the current end index
    char temp = str[end];
    str[end] = str[start];
    str[start] = temp;

    // Move the end index one position to the left
    end--;
  }
  
  // Return the reversed string
  return str;
}
