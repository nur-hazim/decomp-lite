char *
__attribute__((__visibility__("hidden")))
find_longest_word (const char *prefix, char *words[], size_t n_words)
{
  char *longest = NULL;
  int longest_len = 0;
  int longest_diff = 0;
  int i;

  if (prefix == NULL || words == NULL || n_words == 0)
    return NULL;

  for (i = 0; i < n_words; i++)
    {
      char *word = words[i];
      int uppercase = 0;
      int lowercase = 0;
      int diff;
      size_t j;

      if (word == NULL)
        continue;

      for (j = 0; word[j] != '\0'; j++)
        {
          if (word[j] >= 'A' && word[j] <= 'Z')
            uppercase++;
          else if (word[j] >= 'a' && word[j] <= 'z')
            lowercase++;
        }

      diff = uppercase - lowercase;

      if (longest_diff == 0 || diff > longest_diff)
        {
          longest = word;
          longest_diff = diff;
          longest_len = uppercase;
        }
    }

  if (longest != NULL)
    {
      size_t prefix_len = strlen (prefix);
      size_t len = strlen (longest);
      size_t buf_len = prefix_len + len + 2;
      char *buf = (char *) malloc (buf_len);

      if (buf == NULL)
        return NULL;

      __memcpy_chk (buf, prefix, prefix_len, buf_len);
      buf[prefix_len] = '.';
      __memcpy_chk (buf + prefix_len + 1, longest, len, buf_len - (prefix_len + 1));
      buf[prefix_len + len + 1] = '\0';

      return buf;
    }

  return NULL;
}
