void truncate_string_at_char(char *str, char target_char)
{
  // Find the last occurrence of the character param_2 in the string param_1
  char *last_occurrence = strrchr(str, (int)target_char);
  
  // If the character was found, replace it with a null terminator to truncate the string
  if (last_occurrence) {
    *last_occurrence = '\0';
  }
}
