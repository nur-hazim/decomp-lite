size_t
count_occurrences(const char *str, const char *substr)
{
 size_t count = 0;
 size_t substr_len = 0;

 if (str == NULL || substr == NULL)
  return 0;

 substr_len = strlen(substr);
 if (substr_len == 0)
  return 0;

 for (; *str != '\0'; str++) {
  if (!strncmp(str, substr, substr_len))
   count++;
 }

 return count;
}
