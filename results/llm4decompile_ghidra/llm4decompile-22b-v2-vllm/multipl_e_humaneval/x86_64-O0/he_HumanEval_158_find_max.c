char *
most_common_string (const char *const *strings, size_t n)
{
  char *most_common = NULL;
  int max_count = -1;
  size_t i;

  if (strings && n)
    {
      for (i = 0; i < n; i++)
        {
          const char *string = strings[i];
          if (string)
            {
              char seen[256];
              int count = 0;
              size_t j;
              for (j = 0; j < sizeof seen; j++)
                seen[j] = 0;
              for (j = 0; string[j]; j++)
                {
                  unsigned char c = string[j];
                  if (seen[c] != 1)
                    {
                      seen[c] = 1;
                      count++;
                    }
                }
              if (!most_common
                  || max_count < count
                  || (max_count == count && strcmp (string, most_common) < 0))
                {
                  most_common = (char *)string;
                  max_count = count;
                }
            }
        }
      if (most_common)
        {
          char *p = malloc (strlen (most_common) + 1);
          if (p)
            strcpy (p, most_common);
          most_common = p;
        }
    }
  return most_common;
}
