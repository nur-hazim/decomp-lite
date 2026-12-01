undefined8 truncate_string_at_char(char *input_string, char target_char, undefined8 return_value)
{
  // Search for the first occurrence of character param_2 in string param_1
  char *char_ptr = strchr(input_string, (int)target_char);
  
  // If the character was found, replace it with a null terminator to truncate the string
  if (char_ptr) {
    *char_ptr = '\0';
  }
  
  // Return the original third parameter
  return return_value;
}
