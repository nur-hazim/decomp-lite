undefined8 is_subset(char *source, char *target)
{
  // Iterate through each character of the first string
  while (*source != '\0')
  {
    char current_char = *source++;
    
    // Search for the current character in the second string
    while (*target != '\0')
    {
      if (*target == current_char)
      {
        // Mark the character as found/used and stop searching for this char
        *target = '+';
        break;
      }
      target++;
    }
    
    // If the end of the second string is reached without finding the character
    if (*target == '\0')
    {
      return 0; // Return false: param_1 is not a subset of param_2
    }
  }
  
  return 1; // Return true: all characters in param_1 were found in param_2
}
