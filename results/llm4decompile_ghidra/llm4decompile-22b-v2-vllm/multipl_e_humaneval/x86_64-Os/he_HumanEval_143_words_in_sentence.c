char *
remove_spaces (const char *str)
{
  char *new_str;
  int i, j, k, l, len, new_len, word_len;

  if (str == NULL)
    return NULL;

  len = strlen (str);
  new_len = 0;
  new_str = (char *)malloc (len + 1);
  if (new_str == NULL)
    return NULL;

  for (i = 0; i < len; i++)
    {
      while (i < len && str[i] == ' ')
        i++;
      if (i >= len)
        break;

      for (j = i; j < len; j++)
        if (str[j] == ' ')
          break;

      word_len = j - i;
      if (word_len > 1)
        {
          if (word_len > 2)
            {
              for (k = 3; k * k <= word_len; k += 2)
                if (word_len % k == 0)
                  break;
              if (k * k > word_len)
                {
                  if (new_len > 0)
                    new_str[new_len++] = ' ';
                  for (l = i; l < j; l++)
                    new_str[new_len++] = str[l];
                }
            }
          else
            {
              if (new_len > 0)
                new_str[new_len++] = ' ';
              for (l = i; l < j; l++)
                new_str[new_len++] = str[l];
            }
        }

      i = j;
    }

  new_str[new_len++] = '\0';
  new_str = (char *)realloc (new_str, new_len);

  return new_str;
}
