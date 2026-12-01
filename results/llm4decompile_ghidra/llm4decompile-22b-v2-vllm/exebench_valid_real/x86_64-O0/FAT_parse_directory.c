size_t
copy_string_to_buffer (const char *string, size_t string_length,
                       size_t *string_index, size_t *token_end)
{
  size_t token_beginning;

  while ((*string_index < string_length) && (string[*string_index] != '\\'))
    {
      (*string_index)++;
    }

  if (*string_index == string_length)
    {
      return 0;
    }

  (*string_index)++;
  token_beginning = *string_index;
  while ((*string_index < string_length) && (string[*string_index] != '\\'))
    {
      (*string_index)++;
    }
  *token_end = *string_index + 1;
  return *token_end - token_beginning;
}
