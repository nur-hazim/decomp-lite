char * reverse_string(char *str)
{
  // Check if the string is not empty
  if (*str != '\0') {
    int length = (int)strlen(str);
    int index = 0;
    
    // Iterate through the first half of the string to swap characters
    while (index < length / 2) {
      char temp_char = str[index];
      str[index] = str[length - index];
      str[length - index] = temp_char;
      index++;
    }
  }
  return str;
}
