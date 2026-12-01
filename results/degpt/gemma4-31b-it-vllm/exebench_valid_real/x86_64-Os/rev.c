void reverse_string(char *str)
{
  // Get the length of the input string
  size_t len = strlen(str);

  // Iterate through the first half of the string to swap characters
  for (size_t i = 0; i < sVar2 / 2; i++) {
    // Temporary storage for the character at the current index
    char cVar1 = param_1[i];

    // Swap the character at the current index with its mirror opposite at the end
    param_1[i] = param_1[sVar2 - 1 - i];
    param_1[sVar2 - 1 - i] = cVar1;
  }
}
