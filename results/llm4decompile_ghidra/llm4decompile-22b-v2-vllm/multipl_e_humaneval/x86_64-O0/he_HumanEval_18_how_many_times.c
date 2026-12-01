size_t
count_occurrences (const char *str, const char *substr)
{
  if (str == NULL || substr == NULL)
    return 0;

  size_t substr_len = strlen (substr);
  if (substr_len == 0)
    return 0;

  size_t count = 0;
  for (size_t i = 0; str[i] != '\0'; i++)
    {
      if (!strncmp (str + i, substr, substr_len))
        count++;
    }

  return count;
}
