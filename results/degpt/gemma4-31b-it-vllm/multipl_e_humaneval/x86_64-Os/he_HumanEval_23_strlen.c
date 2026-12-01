/**
 * Calculates the length of a string, returning 0 if the pointer is NULL.
 * 
 * @param param_1 Pointer to the null-terminated string.
 * @return The length of the string, or 0 if param_1 is NULL.
 */
size_t get_string_length(char *str)
{
  // Return length of string if param_1 is not NULL; otherwise return 0
  return str ? strlen(str) : 0;
}
