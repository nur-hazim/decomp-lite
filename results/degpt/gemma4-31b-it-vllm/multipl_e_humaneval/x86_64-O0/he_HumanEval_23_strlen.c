/* Calculates the length of the provided string, returning 0 if the pointer is NULL */
size_t get_string_length(char *str)
{
  /* Return string length if param_1 is not NULL; otherwise, return 0 */
  return str ? strlen(str) : 0;
}
