void truncate_string_at_char(char *str, char target_char)
{
  // Find the first occurrence of the character param_2 in the string param_1
  char *found_char_ptr = strchr(str, (int)target_char);
  
  // If the character was found, replace it with a null terminator to truncate the string
  if (found_char_ptr) {
    *found_char_ptr = '\0';
  }
}
