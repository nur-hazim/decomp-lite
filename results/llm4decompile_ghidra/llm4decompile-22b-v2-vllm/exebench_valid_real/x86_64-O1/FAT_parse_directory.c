size_t
parse_escape (const char *input, size_t length, size_t *start, size_t *end)
{
  for (; *start < length && input[*start] != '\\'; (*start)++)
    ;

  if (*start == length)
    return 0;

  (*start)++;

  for (*end = *start + 1; *end < length && input[*end] != '\\'; (*end)++)
    ;

  return *end - *start;
}
