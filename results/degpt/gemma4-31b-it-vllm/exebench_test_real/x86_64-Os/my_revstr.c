char * reverse_string(char *str)
{
  // Get the length of the input string
  size_t length = strlen(str);

  // Iterate through the first half of the string to swap characters
  for (size_t i = 0; i < length / 2; i++) {
    // Temporary storage for the character at the current index
    char temp = str[i];

    // Swap the character at the current index with its mirror opposite at the end
    str[i] = str[length - 1 - i];
    str[length - 1 - i] = temp;
  }

  // Return the pointer to the reversed string
  return str;
}
