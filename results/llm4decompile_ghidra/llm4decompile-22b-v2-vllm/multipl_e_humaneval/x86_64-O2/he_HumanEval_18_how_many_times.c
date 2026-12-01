size_t
count_non_overlapping_occurrences(const char *haystack, const char *needle)
{
 size_t count = 0;
 size_t needle_len = 0;

 if (haystack == NULL || needle == NULL)
  return 0;

 needle_len = strlen(needle);
 if (needle_len == 0)
  return 0;

 for (; *haystack != '\0'; haystack++) {
  if (!strncmp(haystack, needle, needle_len))
   count++;
 }

 return count;
}
