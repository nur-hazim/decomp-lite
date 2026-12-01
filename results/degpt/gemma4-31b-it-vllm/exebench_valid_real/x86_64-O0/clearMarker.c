void truncate_string_at_char(char *str, char target_char)
{
  // Find the first occurrence of the character param_2 in the string param_1
  char *char_ptr = strchr(str, (int)target_char);
  
  // If the character was found, replace it with a null terminator to truncate the string
  if (char_ptr) {
    *char_ptr = '\0';
  }
}
