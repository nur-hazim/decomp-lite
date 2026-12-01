void reverse_string(char *str)
{
  uint length = 0;
  
  // Check if the string is not empty
  if (*str != '\0') {
    // Calculate the length of the string
    while (str[length] != '\0') {
      length++;
    }
    
    // If string length is greater than 1, proceed to reverse it
    if (length > 1) {
      // Swap characters from the start and end moving towards the center
      for (uint index = 0; index < length / 2; index++) {
        char temp = str[index];
        str[index] = str[length - 1 - index];
        str[length - 1 - index] = temp;
      }
    }
  }
}
